/*
 * XREFs of sub_180282B40 @ 0x180282B40
 * Callers:
 *     sub_180282AD8 @ 0x180282AD8 (sub_180282AD8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180282B40(__int64 a1, POINT a2)
{
  bool v3; // r14
  HWND v4; // rcx
  HRESULT Service; // eax
  int v7; // edx
  int v8; // edx
  void *ppvOut[2]; // [rsp+20h] [rbp-50h] BYREF
  RECT rc; // [rsp+30h] [rbp-40h] BYREF
  RECT v12; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  v3 = 0;
  v4 = *(HWND *)(a1 + 24);
  if ( v4 )
  {
    if ( *(_DWORD *)(a1 + 52) == 1 )
    {
      ppvOut[0] = 0LL;
      sub_180008184((__int64 *)ppvOut);
      Service = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1805F6A78, &stru_1805F6A88, ppvOut);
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
            v8 = (unsigned __int64)(43980465120LL * *(_DWORD *)(a1 + 48)) >> 32;
            rc = v12;
            rc.bottom = DWORD1(v13) + ((unsigned int)v8 >> 31) + (v8 >> 5);
            v3 = PtInRect(&rc, a2);
            goto LABEL_10;
          }
        }
        v7 = 250;
      }
      else
      {
        v7 = 246;
      }
      sub_180145174((int)retaddr, v7, (int)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp", Service);
LABEL_10:
      sub_180008184((__int64 *)ppvOut);
      return v3;
    }
    if ( GetWindowRect(v4, &rc) && InflateRect(&rc, 30 * *(_DWORD *)(a1 + 48) / 100, 30 * *(_DWORD *)(a1 + 48) / 100) )
      return PtInRect(&rc, a2);
    else
      return WindowFromPoint(a2) == *(HWND *)(a1 + 24);
  }
  return v3;
}
