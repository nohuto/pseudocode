/*
 * XREFs of ?put_AppExtensionId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1802B7B00
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800C9F38 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::put_AppExtensionId(HSTRING *this, HSTRING a2)
{
  HSTRING v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return Microsoft::WRL::Wrappers::HString::Set(this + 6, &v3);
}
