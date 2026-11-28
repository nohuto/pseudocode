/*
 * XREFs of ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x1800B22D0
 * Callers:
 *     ?GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x18010D410 (-GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z.c)
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x1802841A0 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     FindIDListbyFilterFlags @ 0x180046510 (FindIDListbyFilterFlags.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetSearchText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  const unsigned __int16 *v6; // r8
  int v7; // ebx
  IUnknown *v9; // rbx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  IUnknown *v11; // [rsp+28h] [rbp-30h] BYREF

  v11 = 0LL;
  v3 = a3;
  if ( (int)FindIDListbyFilterFlags(*((IUnknown **)this + 67), (__int64)a2, 0LL, &v11) >= 0 )
  {
    pv = 0LL;
    v9 = v11;
    CoTaskMemFree(0LL);
    v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))v9->lpVtbl[2].Release)(v9, 0LL, &pv);
    if ( v7 >= 0 )
      v7 = StringCchCopyW(a2, v3, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  else
  {
    if ( *((_QWORD *)this + 44) || (v6 = (const unsigned __int16 *)*((_QWORD *)this + 111)) == 0LL )
      v6 = &pszPath;
    v7 = StringCchCopyW(a2, v3, v6);
  }
  if ( v11 )
    ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
  return (unsigned int)v7;
}
