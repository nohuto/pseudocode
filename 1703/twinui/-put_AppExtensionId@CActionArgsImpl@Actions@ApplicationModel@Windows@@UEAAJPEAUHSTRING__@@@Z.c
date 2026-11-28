/*
 * XREFs of ?put_AppExtensionId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1801B0EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::put_AppExtensionId(
        Windows::ApplicationModel::Actions::CActionArgsImpl *this,
        HSTRING__ *hstrExtensionId)
{
  HSTRING__ *str; // [rsp+38h] [rbp+10h] BYREF

  str = hstrExtensionId;
  return Microsoft::WRL::Wrappers::HString::Set(&this->_strExtensionId, &str);
}
