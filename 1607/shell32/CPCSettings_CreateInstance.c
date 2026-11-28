/*
 * XREFs of CPCSettings_CreateInstance @ 0x18000D600
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@@Z @ 0x18000D6B0 (--$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIShell.c)
 *     ?QueryInterface@CPCSettingsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001FD50 (-QueryInterface@CPCSettingsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800770F4 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPCSettings_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  int (*v6)(CPCSettingsFolder *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  CPCSettingsFolder *v9; // [rsp+20h] [rbp-18h] BYREF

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
