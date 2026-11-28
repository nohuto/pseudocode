/*
 * XREFs of ?_GetDataSnapshot@CRegisteredClient@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18028791C
 * Callers:
 *     ?GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180286F90 (-GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CNotificationClientData_CreateInstance@@YAJKPEAUIShellItem@@PEAUHWND__@@KW4NOTIFICATION_CLIENT_FLAGS@@HJIAEBU_GUID@@PEAPEAX@Z @ 0x180286A60 (-CNotificationClientData_CreateInstance@@YAJKPEAUIShellItem@@PEAUHWND__@@KW4NOTIFICATION_CLIENT_.c)
 */

__int64 __fastcall CRegisteredClient::_GetDataSnapshot(CRegisteredClient *this, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  int Instance; // esi
  __int64 v8; // [rsp+40h] [rbp-38h]
  void *ppv; // [rsp+50h] [rbp-28h] BYREF

  v5 = *((_DWORD *)this + 8) != 0;
  if ( *((_DWORD *)this + 9) )
    v5 |= 2u;
  if ( *((_DWORD *)this + 10) )
    v5 |= 4u;
  if ( *((_DWORD *)this + 21) )
    v5 |= 8u;
  Instance = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 1), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Instance >= 0 )
  {
    Instance = CNotificationClientData_CreateInstance(
                 *((_DWORD *)this + 20),
                 (__int64)ppv,
                 *((_QWORD *)this + 3),
                 *((_DWORD *)this + 22),
                 v5,
                 *((_DWORD *)this + 23),
                 *((_DWORD *)this + 4),
                 *((_DWORD *)this + 24),
                 v8,
                 a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
