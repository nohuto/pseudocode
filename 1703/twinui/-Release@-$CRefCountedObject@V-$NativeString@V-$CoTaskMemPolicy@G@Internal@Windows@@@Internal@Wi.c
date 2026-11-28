/*
 * XREFs of ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x1800823D0
 * Callers:
 *     ??_E?$CTaskWrapper@AEBV_lambda_6ea65115cd29c78fc2a89412f8596ec8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180017320 (--_E-$CTaskWrapper@AEBV_lambda_6ea65115cd29c78fc2a89412f8596ec8_@@@ComTaskPool@Internal@Windows@.c)
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x1800252C0 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPositi.c)
 *     ?SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180025420 (-SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_W.c)
 *     _lambda_c187d6c8acd2e4e0d90285de1d71497c_::__lambda_c187d6c8acd2e4e0d90285de1d71497c_ @ 0x1800263E8 (_lambda_c187d6c8acd2e4e0d90285de1d71497c_--__lambda_c187d6c8acd2e4e0d90285de1d71497c_.c)
 *     ??_G?$CTaskWrapper@V_lambda_cd815805293df9eb50819db2a3bc8165_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180037C80 (--_G-$CTaskWrapper@V_lambda_cd815805293df9eb50819db2a3bc8165_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x1800828A0 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180082D50 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180083110 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x1800CB4EC (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@QEAA@XZ @ 0x180189CB8 (--1-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     _lambda_cd815805293df9eb50819db2a3bc8165_::__lambda_cd815805293df9eb50819db2a3bc8165_ @ 0x18018AC24 (_lambda_cd815805293df9eb50819db2a3bc8165_--__lambda_cd815805293df9eb50819db2a3bc8165_.c)
 *     _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x1802464B4 (_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_--operator().c)
 *     ??_G?$CTaskWrapper@AEBV_lambda_fdabbbdaaac0a72b43bd9429a9102e38_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180246790 (--_G-$CTaskWrapper@AEBV_lambda_fdabbbdaaac0a72b43bd9429a9102e38_@@@ComTaskPool@Internal@Windows@.c)
 *     ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x180246900 (-ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z.c)
 *     ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x180246EC0 (-SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     _lambda_db52d903f89c4305ddc399af05c298fe_::__lambda_db52d903f89c4305ddc399af05c298fe_ @ 0x180376978 (_lambda_db52d903f89c4305ddc399af05c298fe_--__lambda_db52d903f89c4305ddc399af05c298fe_.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x1803791FC (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *this)
{
  unsigned __int32 v2; // edi
  wchar_t *pszStringData; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    pszStringData = this->_pszStringData;
    if ( pszStringData )
    {
      CoTaskMemFree(pszStringData);
      this->_pszStringData = 0LL;
    }
    this->_cchStringData = 0LL;
    this->_cchStringDataCapacity = 0LL;
    operator delete(this);
  }
  return v2;
}
