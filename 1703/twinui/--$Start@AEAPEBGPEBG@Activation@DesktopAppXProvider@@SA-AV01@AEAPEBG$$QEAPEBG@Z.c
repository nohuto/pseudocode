/*
 * XREFs of ??$Start@AEAPEBGPEBG@Activation@DesktopAppXProvider@@SA?AV01@AEAPEBG$$QEAPEBG@Z @ 0x1801F6888
 * Callers:
 *     ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z @ 0x1801F71D0 (-ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801F6A34 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z @ 0x1801F9244 (-StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z.c)
 */

DesktopAppXProvider::Activation *__fastcall DesktopAppXProvider::Activation::Start<unsigned short const * &,unsigned short const *>(
        DesktopAppXProvider::Activation *result,
        const wchar_t **<args_0>,
        const wchar_t **<args_1>)
{
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "Activation",
    (bool)<args_1>);
  result->__vftable = (DesktopAppXProvider::Activation_vtbl *)DesktopAppXProvider::Activation::`vftable';
  DesktopAppXProvider::Activation::StartActivity(result, *<args_0>, *<args_1>);
  return result;
}
