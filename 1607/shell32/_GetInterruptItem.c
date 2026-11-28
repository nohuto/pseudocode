/*
 * XREFs of _GetInterruptItem @ 0x1800920A8
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E32D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetInterruptItem(LPCITEMIDLIST pidl, _QWORD *a2)
{
  HRESULT v3; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = SHBindToObject(0LL, pidl, 0LL, &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
