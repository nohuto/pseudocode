/*
 * XREFs of sub_1800B8A10 @ 0x1800B8A10
 * Callers:
 *     sub_1800B8560 @ 0x1800B8560 (sub_1800B8560.c)
 *     sub_1800B86E0 @ 0x1800B86E0 (sub_1800B86E0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B8D40 @ 0x1800B8D40 (sub_1800B8D40.c)
 *     sub_1800B8DD0 @ 0x1800B8DD0 (sub_1800B8DD0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180141904 @ 0x180141904 (sub_180141904.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18054C3D8 @ 0x18054C3D8 (sub_18054C3D8.c)
 */

__int64 __fastcall sub_1800B8A10(__int64 a1, HICON a2, unsigned int *a3, __int64 *a4)
{
  int v4; // r15d
  unsigned int v5; // r12d
  HBITMAP v6; // rbx
  __int64 *v7; // r13
  int v8; // r8d
  HBITMAP hbmColor; // rsi
  bool v10; // r14
  signed __int32 v11; // edi
  unsigned __int64 v12; // r15
  char *v13; // rax
  char *lpvBits; // r13
  size_t v15; // rax
  int v16; // ecx
  _BYTE *v17; // rax
  int v18; // eax
  int v19; // ecx
  signed __int32 v20; // eax
  __int64 (__fastcall *v21)(HBITMAP, _QWORD); // rdi
  __int64 v22; // rax
  __int64 v24; // rdx
  __int64 *v25; // [rsp+40h] [rbp-99h] BYREF
  HBITMAP v26; // [rsp+48h] [rbp-91h] BYREF
  HICON v27; // [rsp+50h] [rbp-89h]
  ICONINFO piconinfo; // [rsp+58h] [rbp-81h] BYREF
  HDC hDC; // [rsp+78h] [rbp-61h]
  char pv[4]; // [rsp+80h] [rbp-59h] BYREF
  unsigned __int32 v31; // [rsp+84h] [rbp-55h]
  UINT cLines; // [rsp+88h] [rbp-51h]
  __int16 v33; // [rsp+90h] [rbp-49h]
  __int16 v34; // [rsp+92h] [rbp-47h]
  char v35[4]; // [rsp+A0h] [rbp-39h] BYREF
  int v36; // [rsp+A4h] [rbp-35h]
  int v37; // [rsp+A8h] [rbp-31h]
  tagBITMAPINFO bmi; // [rsp+C0h] [rbp-19h] BYREF
  void *retaddr; // [rsp+138h] [rbp+5Fh]

  *a4 = 0LL;
  v4 = (int)a2;
  v5 = *a3;
  v6 = 0LL;
  v27 = a2;
  v25 = a4;
  v7 = a4;
  v26 = 0LL;
  if ( !GetIconInfo(a2, &piconinfo) )
  {
    v11 = sub_1800B1F90();
    if ( v11 < 0 )
      goto LABEL_44;
  }
  hbmColor = piconinfo.hbmColor;
  v10 = 0;
  if ( piconinfo.hbmColor )
  {
    if ( GetObjectW(piconinfo.hbmColor, 32, pv) )
    {
      v11 = 0;
    }
    else
    {
      v11 = sub_1800B1F90();
      if ( v11 < 0 )
      {
LABEL_19:
        hbmColor = piconinfo.hbmColor;
        goto LABEL_20;
      }
    }
    if ( v33 == 1 && v34 == 32 )
    {
      v12 = cLines * (unsigned __int64)v31;
      if ( v12 <= 0xFFFFFFFF && is_mul_ok((unsigned int)v12, 4uLL) )
      {
        v13 = (char *)CoTaskMemAlloc(4LL * (unsigned int)v12);
        lpvBits = v13;
        if ( v13 )
        {
          v15 = sub_1800B8D40(v13);
          memset(lpvBits, 0, v15);
          hDC = GetDC(0LL);
          if ( hDC )
          {
            memset(&bmi, 0, sizeof(bmi));
            bmi.bmiHeader.biCompression = 0;
            bmi.bmiHeader.biWidth = v31;
            bmi.bmiHeader.biSize = 40;
            bmi.bmiHeader.biHeight = cLines;
            *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
            if ( GetDIBits(hDC, hbmColor, 0, cLines, lpvBits, &bmi, 0) )
            {
              v11 = 0;
              v10 = 0;
              v16 = 0;
              if ( (int)v12 > 0 )
              {
                v17 = lpvBits + 3;
                do
                {
                  if ( v10 )
                    break;
                  v10 = *v17 != 0;
                  ++v16;
                  v17 += 4;
                }
                while ( v16 < (int)v12 );
              }
            }
            else
            {
              v11 = -2147467259;
            }
            ReleaseDC(0LL, hDC);
          }
          else
          {
            v11 = -2147467259;
          }
          CoTaskMemFree(lpvBits);
        }
        else
        {
          v11 = -2147024882;
        }
        v4 = (int)v27;
        v7 = v25;
      }
      else
      {
        v4 = (int)v27;
        v11 = -2147024362;
      }
    }
    goto LABEL_19;
  }
  v11 = 0;
LABEL_20:
  if ( v11 < 0 )
    goto LABEL_30;
  if ( !v10 )
  {
    LODWORD(v25) = v5;
    HIDWORD(v25) = v5;
    v20 = sub_18054C3D8(v4, 0, v8, (unsigned int)&v25, (__int64)&v26);
LABEL_28:
    v6 = v26;
    v11 = v20;
    goto LABEL_29;
  }
  if ( GetObjectW(hbmColor, 32, v35) )
  {
    v11 = 0;
LABEL_24:
    v18 = v36;
    v19 = v37;
    goto LABEL_25;
  }
  v11 = sub_1800B1F90();
  if ( v11 >= 0 )
    goto LABEL_24;
  v18 = 0;
  v19 = 0;
LABEL_25:
  if ( v11 >= 0 )
  {
    if ( v5 == v18 && v18 == v19 )
    {
      v6 = piconinfo.hbmColor;
      piconinfo.hbmColor = 0LL;
      goto LABEL_32;
    }
    v20 = sub_1800B8DD0(piconinfo.hbmColor, v5, &v26);
    goto LABEL_28;
  }
LABEL_29:
  hbmColor = piconinfo.hbmColor;
LABEL_30:
  if ( hbmColor )
    DeleteObject(hbmColor);
LABEL_32:
  DeleteObject(piconinfo.hbmMask);
  if ( v11 < 0 )
  {
LABEL_44:
    v24 = 41LL;
    goto LABEL_58;
  }
  v21 = (__int64 (__fastcall *)(HBITMAP, _QWORD))qword_18075A1D8;
  if ( qword_18075A1D8 == -1 )
  {
    sub_180141904(&qword_18075A1D8, 392LL);
    v21 = (__int64 (__fastcall *)(HBITMAP, _QWORD))qword_18075A1D8;
  }
  if ( v21 )
    v22 = v21(v6, 0LL);
  else
    v22 = 0LL;
  if ( v22 )
  {
    *v7 = v22;
    v11 = 0;
    goto LABEL_39;
  }
  v11 = -2147024882;
  v24 = 43LL;
LABEL_58:
  sub_1800E45D0(retaddr, v24, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", (unsigned int)v11);
LABEL_39:
  if ( v6 )
    DeleteObject(v6);
  return (unsigned int)v11;
}
