/*
 * XREFs of ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x1802172CC
 * Callers:
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x1802189C0 (-_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18002AB74 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?IsColorKey@@YAHUtagRGBQUAD@@K@Z @ 0x180216A00 (-IsColorKey@@YAHUtagRGBQUAD@@K@Z.c)
 */

__int64 __fastcall CDragDropHelper::_ApplyAlphaToDragBitmap(CDragDropHelper *this, __int64 a2, void **a3)
{
  CDragDropHelper *v3; // rdi
  unsigned int v4; // ebx
  HDC CompatibleDC; // rax
  HDC hdcSrc; // r13
  int *v8; // rsi
  HGDIOBJ v9; // rbp
  HDC v10; // rcx
  HGDIOBJ v11; // rdx
  int v12; // r11d
  struct tagRGBQUAD *v13; // r10
  int v14; // edx
  HANDLE CurrentProcess; // rax
  int v16; // r11d
  int v17; // ebp
  int v18; // ecx
  __int64 v19; // r10
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rdi
  int v23; // r15d
  int v24; // r12d
  __int64 v25; // r13
  int v26; // r14d
  int v27; // edx
  int v28; // ecx
  int v29; // r8d
  __int64 v30; // rax
  bool v31; // cc
  int v32; // r9d
  unsigned __int8 *i; // r8
  int v34; // edx
  __int16 v35; // ax
  unsigned __int8 v37; // [rsp+50h] [rbp-88h]
  int v38; // [rsp+54h] [rbp-84h]
  int v39; // [rsp+54h] [rbp-84h]
  int v40; // [rsp+58h] [rbp-80h]
  int v41; // [rsp+5Ch] [rbp-7Ch]
  int v42; // [rsp+64h] [rbp-74h]
  __int64 v43; // [rsp+68h] [rbp-70h]
  HGDIOBJ h; // [rsp+70h] [rbp-68h] BYREF
  CDragDropHelper *v45; // [rsp+78h] [rbp-60h]
  HDC v46; // [rsp+80h] [rbp-58h]
  int v47; // [rsp+88h] [rbp-50h] BYREF

  v3 = this;
  v45 = this;
  v4 = 0;
  *a3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  *((_QWORD *)v3 + 8) = CompatibleDC;
  if ( CompatibleDC )
  {
    v46 = CreateCompatibleDC(CompatibleDC);
    hdcSrc = v46;
    if ( v46 )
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
          if ( !(unsigned int)GetProcessUIContextInformation(CurrentProcess, &v47) || v47 != 1 )
          {
            v16 = *((_DWORD *)v3 + 21);
            v17 = *((_DWORD *)v3 + 20);
            v18 = v17;
            v19 = *((int *)v3 + 19);
            v42 = v16;
            v40 = *((_DWORD *)v3 + 19);
            if ( *v8 - v17 > v17 )
              v18 = *v8 - v17;
            v38 = v18;
            v20 = *((_DWORD *)v3 + 21);
            if ( (int)v19 - v16 > v16 )
              v20 = v19 - v16;
            v21 = *((_QWORD *)v3 + 14);
            v43 = v21;
            v41 = v20;
            if ( (int)v19 > 0 )
            {
              v22 = v38;
              v23 = v19 - v16;
              v24 = v16 - v19;
              v25 = v19;
              while ( 1 )
              {
                v26 = 0;
                if ( *v8 <= 0 )
                  goto LABEL_39;
                v27 = -v17;
                v28 = v17;
                v39 = v17;
                do
                {
                  v37 = *(_BYTE *)(v21 + 3);
                  if ( !v37 )
                    goto LABEL_37;
                  if ( v26 >= v17 )
                    v28 = v27 + v26;
                  v29 = v23;
                  if ( v25 < v16 )
                    v29 = v24;
                  v30 = (100000 - 100000LL * v28 / v22) * (100000 - 100000LL * v29 / v41) * v37 / 10000000000LL;
                  v31 = v30 <= 255;
                  if ( v30 > 255 )
                    goto LABEL_34;
                  if ( v30 >= 0 )
                  {
                    v31 = v30 <= 255;
LABEL_34:
                    if ( !v31 )
                      LOBYTE(v30) = -1;
                    goto LABEL_36;
                  }
                  LOBYTE(v30) = 0;
LABEL_36:
                  v27 = -v17;
                  *(_BYTE *)(v43 + 3) = v30;
                  v21 = v43;
                  v28 = v39;
LABEL_37:
                  --v28;
                  v21 += 4LL;
                  ++v26;
                  v39 = v28;
                  v43 = v21;
                }
                while ( v26 < *v8 );
                LODWORD(v19) = v40;
                v16 = v42;
LABEL_39:
                LODWORD(v19) = v19 - 1;
                --v25;
                ++v24;
                v40 = v19;
                --v23;
                if ( (int)v19 <= 0 )
                {
                  v3 = v45;
                  hdcSrc = v46;
                  break;
                }
              }
            }
            v9 = h;
          }
        }
        v32 = *v8 * *((_DWORD *)v3 + 19);
        for ( i = (unsigned __int8 *)*((_QWORD *)v3 + 14); v32; --v32 )
        {
          v34 = (3 * i[3]) >> 2;
          v35 = (unsigned __int8)v34 * i[2];
          i[3] = v34;
          i[2] = (unsigned __int16)(v35 + 255) >> 8;
          i[1] = (unsigned __int16)((unsigned __int8)v34 * i[1] + 255) >> 8;
          *i = (unsigned __int16)(*i * (unsigned __int8)v34 + 255) >> 8;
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
