/*
 * XREFs of CreateHBITMAPFromStream @ 0x18000C840
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180002608 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1804101F8 (-_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATY.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18002AE84 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateHBITMAPFromStream(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  HDC DC; // r14
  int v8; // eax
  void *v9; // rdi
  HDC CompatibleDC; // rax
  HDC v11; // rsi
  HGDIOBJ v12; // r12
  HBRUSH SysColorBrush; // rax
  int nNumber[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  int nNumerator[2]; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  RECT h; // [rsp+50h] [rbp-20h] BYREF

  *a4 = 0LL;
  *(_QWORD *)nNumber = a2;
  v6 = CoCreateInstance(&CLSID_ShellImageDataFactory, 0LL, 1u, &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 40LL))(ppv, a1, &v16);
    if ( v6 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, 0LL, 0LL, 0LL) >= 0
        || (v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 24LL))(
                   v16,
                   1LL,
                   (unsigned int)nNumber[0],
                   (unsigned int)nNumber[1]),
            v6 >= 0) )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 144LL))(v16, nNumerator);
        if ( nNumerator[0] && nNumerator[1] && (nNumerator[0] > nNumber[0] || nNumerator[1] > nNumber[1]) )
        {
          if ( nNumerator[1] * nNumber[0] <= nNumerator[0] * nNumber[1] )
            nNumber[1] = MulDiv(nNumber[0], nNumerator[1], nNumerator[0]);
          else
            nNumber[0] = MulDiv(nNumber[1], nNumerator[0], nNumerator[1]);
        }
        else
        {
          *(_QWORD *)nNumber = *(_QWORD *)nNumerator;
        }
        DC = GetDC(0LL);
        v8 = Create32BitHBITMAP(DC, (const struct tagSIZE *)nNumber, 0LL, (HBITMAP *)&h);
        v9 = *(void **)&h.left;
        v6 = v8;
        if ( v8 >= 0 )
        {
          CompatibleDC = CreateCompatibleDC(DC);
          v11 = CompatibleDC;
          if ( CompatibleDC )
          {
            v12 = SelectObject(CompatibleDC, v9);
            *(_QWORD *)&h.left = 0LL;
            h.right = nNumber[0];
            h.bottom = nNumber[1];
            if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16 + 64LL))(v16) )
            {
              SysColorBrush = GetSysColorBrush(5);
              FillRect(v11, &h, SysColorBrush);
            }
            v6 = (*(__int64 (__fastcall **)(__int64, HDC, RECT *, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, v11, &h, 0LL);
            SelectObject(v11, v12);
            DeleteDC(v11);
          }
        }
        ReleaseDC(0LL, DC);
        if ( v6 < 0 )
        {
          if ( v9 )
            DeleteObject(v9);
        }
        else
        {
          *a4 = v9;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
