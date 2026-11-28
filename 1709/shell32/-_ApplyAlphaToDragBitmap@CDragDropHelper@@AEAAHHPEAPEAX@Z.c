/*
 * XREFs of ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x180218450
 * Callers:
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x18021A574 (-_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18007DBF4 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?IsColorKey@@YAHUtagRGBQUAD@@K@Z @ 0x1802175E0 (-IsColorKey@@YAHUtagRGBQUAD@@K@Z.c)
 */

__int64 __fastcall CDragDropHelper::_ApplyAlphaToDragBitmap(CDragDropHelper *this, __int64 a2, void **a3)
{
  CDragDropHelper *v3; // rdi
  unsigned int v4; // ebx
  HDC CompatibleDC; // rax
  HDC hdcSrc; // r12
  int *v8; // rsi
  HGDIOBJ v9; // rbp
  HDC v10; // rcx
  HGDIOBJ v11; // rdx
  int v12; // r11d
  struct tagRGBQUAD *v13; // r10
  int v14; // edx
  HANDLE CurrentProcess; // rax
  int v16; // ebp
  int v17; // edx
  int v18; // ecx
  int v19; // r9d
  __int64 v20; // r13
  int v21; // r11d
  int v22; // edx
  int v23; // r14d
  int v24; // r12d
  int v25; // r10d
  int v26; // eax
  int v27; // r15d
  int v28; // eax
  __int64 v29; // rax
  bool v30; // cc
  int v31; // r9d
  unsigned __int8 *i; // r8
  int v33; // ecx
  __int16 v34; // ax
  int v36; // [rsp+50h] [rbp-78h]
  int v37; // [rsp+54h] [rbp-74h]
  int v38; // [rsp+58h] [rbp-70h]
  HGDIOBJ h; // [rsp+60h] [rbp-68h] BYREF
  CDragDropHelper *v40; // [rsp+68h] [rbp-60h]
  HDC v41; // [rsp+70h] [rbp-58h]
  int v42; // [rsp+78h] [rbp-50h] BYREF

  v3 = this;
  v40 = this;
  v4 = 0;
  *a3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  *((_QWORD *)v3 + 8) = CompatibleDC;
  if ( CompatibleDC )
  {
    v41 = CreateCompatibleDC(CompatibleDC);
    hdcSrc = v41;
    if ( v41 )
    {
      v8 = (int *)((char *)v3 + 72);
      if ( (int)Create32BitHBITMAP(*((HDC *)v3 + 8), (const struct tagSIZE *)v3 + 9, a3, (HBITMAP *)&h) >= 0 )
      {
        v9 = h;
        v10 = (HDC)*((_QWORD *)v3 + 8);
        v11 = h;
        *((_QWORD *)v3 + 14) = *a3;
        SelectObject(v10, v11);
        SelectObject(hdcSrc, *((HGDIOBJ *)v3 + 11));
        BitBlt(*((HDC *)v3 + 8), 0, 0, *v8, *((_DWORD *)v3 + 19), hdcSrc, 0, 0, 0xCC0020u);
        v12 = *v8 * *((_DWORD *)v3 + 19);
        v13 = (struct tagRGBQUAD *)*((_QWORD *)v3 + 14);
        while ( v12 )
        {
          --v12;
          if ( !v13->rgbReserved && *(_DWORD *)v13 )
            v13->rgbReserved = -1;
          v14 = *((_DWORD *)v3 + 24);
          if ( v14 != -1 && IsColorKey(*v13, v14) )
            *v13 = 0;
          ++v13;
        }
        if ( *((int *)v3 + 19) > 300 || *v8 > 300 )
        {
          CurrentProcess = GetCurrentProcess();
          if ( !(unsigned int)GetProcessUIContextInformation(CurrentProcess, &v42) || v42 != 1 )
          {
            v16 = *((_DWORD *)v3 + 20);
            v17 = v16;
            v18 = *((_DWORD *)v3 + 21);
            v19 = *((_DWORD *)v3 + 19);
            v20 = *((_QWORD *)v3 + 14);
            if ( *v8 - v16 > v16 )
              v17 = *v8 - v16;
            v21 = *((_DWORD *)v3 + 19) - v18;
            v37 = v17;
            v22 = *((_DWORD *)v3 + 21);
            if ( v21 > v18 )
              v22 = *((_DWORD *)v3 + 19) - v18;
            v38 = v22;
            if ( v19 > 0 )
            {
              v23 = v18 - v19;
              v24 = *((_DWORD *)v3 + 21);
              while ( 1 )
              {
                v25 = 0;
                if ( *v8 > 0 )
                  break;
LABEL_39:
                --v19;
                ++v23;
                --v21;
                if ( v19 <= 0 )
                {
                  v3 = v40;
                  hdcSrc = v41;
                  goto LABEL_41;
                }
              }
              v26 = v16;
              v36 = v16;
              while ( !*(_BYTE *)(v20 + 3) )
              {
LABEL_38:
                --v26;
                ++v25;
                v20 += 4LL;
                v36 = v26;
                if ( v25 >= *v8 )
                  goto LABEL_39;
              }
              if ( v25 >= v16 )
                v27 = v25 - v16;
              else
                v27 = v26;
              v28 = v21;
              if ( v19 < v24 )
                v28 = v23;
              v29 = (100000 - 100000LL * v27 / v37)
                  * (100000 - 100000LL * v28 / v22)
                  * *(unsigned __int8 *)(v20 + 3)
                  / 10000000000LL;
              v30 = v29 <= 255;
              if ( v29 <= 255 )
              {
                if ( v29 < 0 )
                {
                  LOBYTE(v29) = 0;
LABEL_37:
                  v22 = v38;
                  *(_BYTE *)(v20 + 3) = v29;
                  v26 = v36;
                  goto LABEL_38;
                }
                v30 = v29 <= 255;
              }
              if ( !v30 )
                LOBYTE(v29) = -1;
              goto LABEL_37;
            }
LABEL_41:
            v9 = h;
          }
        }
        v31 = *v8 * *((_DWORD *)v3 + 19);
        for ( i = (unsigned __int8 *)*((_QWORD *)v3 + 14); v31; --v31 )
        {
          v33 = (3 * i[3]) >> 2;
          v34 = (unsigned __int8)v33 * i[2];
          i[3] = v33;
          i[2] = (unsigned __int16)(v34 + 255) >> 8;
          i[1] = (unsigned __int16)((unsigned __int8)v33 * i[1] + 255) >> 8;
          *i = (unsigned __int16)((unsigned __int8)v33 * *i + 255) >> 8;
          i += 4;
        }
        DeleteObject(*((HGDIOBJ *)v3 + 11));
        *((_QWORD *)v3 + 11) = v9;
        v4 = 1;
      }
      DeleteObject(hdcSrc);
    }
  }
  return v4;
}
