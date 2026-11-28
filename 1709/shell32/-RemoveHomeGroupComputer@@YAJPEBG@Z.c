/*
 * XREFs of ?RemoveHomeGroupComputer@@YAJPEBG@Z @ 0x18031CF6C
 * Callers:
 *     ?_s_RemoveComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x1803A8A40 (-_s_RemoveComputer@COfflineMachinePage@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RemoveHomeGroupComputer(const unsigned __int16 *a1)
{
  HRESULT Instance; // ebx
  IUnknown *pProxy; // [rsp+40h] [rbp-28h] BYREF
  DWORD dwAuthnLevel[2]; // [rsp+48h] [rbp-20h] BYREF

  Instance = CoCreateInstance(
               &CLSID_HomeGroupCollection,
               0LL,
               1u,
               &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
               (LPVOID *)dwAuthnLevel);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, IUnknown **))(**(_QWORD **)dwAuthnLevel + 48LL))(
                 *(_QWORD *)dwAuthnLevel,
                 &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                 &pProxy);
    if ( Instance >= 0 )
    {
      Instance = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0);
      if ( Instance >= 0 )
        Instance = ((__int64 (__fastcall *)(IUnknown *, const unsigned __int16 *))pProxy->lpVtbl[4].QueryInterface)(
                     pProxy,
                     a1);
      ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)dwAuthnLevel + 16LL))(*(_QWORD *)dwAuthnLevel);
  }
  return (unsigned int)Instance;
}
