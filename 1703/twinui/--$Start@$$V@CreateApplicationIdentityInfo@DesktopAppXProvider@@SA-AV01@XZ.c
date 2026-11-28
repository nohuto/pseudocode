/*
 * XREFs of ??$Start@$$V@CreateApplicationIdentityInfo@DesktopAppXProvider@@SA?AV01@XZ @ 0x1801F67E8
 * Callers:
 *     ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KK@Z @ 0x1801F73B0 (-Create@ApplicationIdentityInfo@@SA-AV-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHST.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801F6AD8 (--0-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXXZ @ 0x1801F9404 (-StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXXZ.c)
 */

DesktopAppXProvider::CreateApplicationIdentityInfo *__fastcall DesktopAppXProvider::CreateApplicationIdentityInfo::Start<>(
        DesktopAppXProvider::CreateApplicationIdentityInfo *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "CreateApplicationIdentityInfo",
    a3);
  result->__vftable = (DesktopAppXProvider::CreateApplicationIdentityInfo_vtbl *)DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  DesktopAppXProvider::CreateApplicationIdentityInfo::StartActivity(result);
  return result;
}
