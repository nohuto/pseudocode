/*
 * XREFs of ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x180350520
 * Callers:
 *     ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x1803504B8 (-OnHintTimer@EdgeUiHint@@AEAAX_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall EdgeUiHint::PointOnHint(EdgeUiHint *this, POINT a2)
{
  bool v3; // di
  HWND v4; // rcx
  HRESULT Service; // eax
  __int64 v7; // rdx
  int v8; // edx
  void *ppvOut[2]; // [rsp+20h] [rbp-50h] BYREF
  RECT rc; // [rsp+30h] [rbp-40h] BYREF
  RECT v12; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = 0;
  v4 = (HWND)*((_QWORD *)this + 3);
  if ( v4 )
  {
    if ( *((_DWORD *)this + 13) == 1 )
    {
      ppvOut[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
      Service = IUnknown_QueryService(
                  *((IUnknown **)this - 1),
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  ppvOut);
      if ( Service >= 0 )
      {
        v13 = 0LL;
        v12 = 0LL;
        Service = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)ppvOut[0] + 88LL))(ppvOut[0], &v13);
        if ( Service >= 0 )
        {
          Service = (*(__int64 (__fastcall **)(void *, RECT *))(*(_QWORD *)ppvOut[0] + 72LL))(ppvOut[0], &v12);
          if ( Service >= 0 )
          {
            v8 = (unsigned __int64)(43980465120LL * *((_DWORD *)this + 12)) >> 32;
            rc = v12;
            rc.bottom = DWORD1(v13) + ((unsigned int)v8 >> 31) + (v8 >> 5);
            v3 = PtInRect(&rc, a2);
            goto LABEL_10;
          }
        }
        v7 = 253LL;
      }
      else
      {
        v7 = 249LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
        (const char *)(unsigned int)Service);
LABEL_10:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
      return v3;
    }
    if ( GetWindowRect(v4, &rc)
      && InflateRect(&rc, 30 * *((_DWORD *)this + 12) / 100, 30 * *((_DWORD *)this + 12) / 100) )
    {
      return PtInRect(&rc, a2);
    }
    else
    {
      return WindowFromPoint(a2) == *((HWND *)this + 3);
    }
  }
  return v3;
}
