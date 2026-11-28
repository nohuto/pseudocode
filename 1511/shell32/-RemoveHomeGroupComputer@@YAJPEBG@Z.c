/*
 * XREFs of ?RemoveHomeGroupComputer@@YAJPEBG@Z @ 0x18038CB00
 * Callers:
 *     ?_s_RemoveComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x180418850 (-_s_RemoveComputer@COfflineMachinePage@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall RemoveHomeGroupComputer(const unsigned __int16 *a1)
{
  HRESULT v2; // esi
  IUnknown *pProxy; // [rsp+40h] [rbp-28h] BYREF
  LPVOID v5; // [rsp+48h] [rbp-20h] BYREF

  v2 = CoCreateInstance(&CLSID_HomeGroupCollection, 0LL, 1u, &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &v5);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown **))(*(_QWORD *)v5 + 48LL))(
           v5,
           &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
           &pProxy);
    if ( v2 >= 0 )
    {
      v2 = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0);
      if ( v2 >= 0 )
        v2 = ((__int64 (__fastcall *)(IUnknown *, const unsigned __int16 *))pProxy->lpVtbl[4].QueryInterface)(
               pProxy,
               a1);
      ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v2;
}
