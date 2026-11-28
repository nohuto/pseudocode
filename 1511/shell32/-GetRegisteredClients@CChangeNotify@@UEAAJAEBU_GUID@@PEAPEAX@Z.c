/*
 * XREFs of ?GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180286F90
 * Callers:
 *     <none>
 * Callees:
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800C727C (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetDataSnapshot@CRegisteredClient@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18028791C (-_GetDataSnapshot@CRegisteredClient@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CChangeNotify::GetRegisteredClients(CChangeNotify *this, const struct _GUID *a2, void **a3)
{
  int v6; // esi
  const struct _GUID *v7; // rdx
  CRegisteredClient *v8; // rcx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h]
  void *v12; // [rsp+30h] [rbp-38h] BYREF
  void *v13; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = CEnumerableObjectCollection::CreateInstance(4, a2, &v12);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    *(_QWORD *)SecuritySet = (char *)this + 56;
    while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)SecuritySet) )
    {
      if ( v11 )
        v8 = (CRegisteredClient *)(v11 + 8);
      else
        v8 = 0LL;
      if ( (int)CRegisteredClient::_GetDataSnapshot(v8, v7, &v13) >= 0 )
      {
        (*(void (__fastcall **)(void *, void *))(*(_QWORD *)v12 + 40LL))(v12, v13);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v12)(v12, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v6;
}
