/*
 * XREFs of CPCSettings_CreateInstance @ 0x180008C40
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@@Z @ 0x180008CE8 (--$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIShell.c)
 *     ?QueryInterface@CPCSettingsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800396B0 (-QueryInterface@CPCSettingsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CF3B0 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettings_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  int (*v6)(CPCSettingsFolder *__hidden, const struct _GUID *, void **); // rdi
  int Interface; // eax
  CPCSettingsFolder *v9; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v9);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsFolder,IShellFolder>((void **)&v9);
    if ( v5 >= 0 )
    {
      v6 = **(int (***)(CPCSettingsFolder *__hidden, const struct _GUID *, void **))v9;
      if ( v6 == CPCSettingsFolder::QueryInterface )
        Interface = CPCSettingsFolder::QueryInterface(v9, a2, a3);
      else
        Interface = ((__int64 (__fastcall *)(CPCSettingsFolder *, const struct _GUID *, void **))v6)(v9, a2, a3);
      v5 = Interface;
    }
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v9);
  }
  return (unsigned int)v5;
}
