/*
 * XREFs of ??$Start@$$V@GetManifestedExecutable@DesktopAppXProvider@@SA?AV01@XZ @ 0x1801F6818
 * Callers:
 *     ?GetManifestedExecutable@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1801F7B10 (-GetManifestedExecutable@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801F6AD8 (--0-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@GetManifestedExecutable@DesktopAppXProvider@@QEAAXXZ @ 0x1801F94C0 (-StartActivity@GetManifestedExecutable@DesktopAppXProvider@@QEAAXXZ.c)
 */

DesktopAppXProvider::GetManifestedExecutable *__fastcall DesktopAppXProvider::GetManifestedExecutable::Start<>(
        DesktopAppXProvider::GetManifestedExecutable *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "GetManifestedExecutable",
    a3);
  result->__vftable = (DesktopAppXProvider::GetManifestedExecutable_vtbl *)DesktopAppXProvider::GetManifestedExecutable::`vftable';
  DesktopAppXProvider::GetManifestedExecutable::StartActivity(result);
  return result;
}
