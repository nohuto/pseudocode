/*
 * XREFs of ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x18015AB38
 * Callers:
 *     ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019CDD4 (--$MakeAndInitialize@VCBackstackManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A24E4 (-CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::RuntimeClassInitialize(IUnknown *punkSite)
{
  IUnknown *v1; // rbx
  IUnknown_vtbl *v3; // rcx
  __int64 result; // rax

  v1 = punkSite + 15;
  v3 = punkSite[15].__vftable;
  if ( v3 )
  {
    v1->__vftable = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v3->QueryInterface + 2))(v3);
  }
  result = CSwitcherNotificationService_CreateInstance((const struct _GUID *)v3, (void **)&v1->__vftable);
  if ( (int)result >= 0 )
  {
    IUnknown_SetSite((IUnknown *)v1->__vftable, punkSite);
    if ( (dword_180787C30 & 1) == 0 )
    {
      dword_180787C30 |= 1u;
      xmmword_180786EC0 = *(_OWORD *)&SID_ImmersiveBackstackManager.Revision;
      qword_180786ED0 = 0LL;
      qword_180786ED8 = 0LL;
      xmmword_180786EE0 = *(_OWORD *)&SID_AppSwitcherNotificationService.Revision;
      qword_180786EF0 = (__int64)v1->__vftable;
      qword_180786EF8 = 0LL;
    }
    return CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveShellComponent *)&punkSite[2],
             (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_180786EC0,
             2uLL);
  }
  return result;
}
