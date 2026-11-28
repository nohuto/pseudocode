/*
 * XREFs of ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x180152300
 * Callers:
 *     _lambda_ec9840e5ef3ce407e75cf22fb805533b_::__lambda_ec9840e5ef3ce407e75cf22fb805533b_ @ 0x18004277C (_lambda_ec9840e5ef3ce407e75cf22fb805533b_--__lambda_ec9840e5ef3ce407e75cf22fb805533b_.c)
 *     ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x18005EEB0 (-SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     ?SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x18005F000 (-SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_W.c)
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18005F140 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPositi.c)
 *     _lambda_c187d6c8acd2e4e0d90285de1d71497c_::__lambda_c187d6c8acd2e4e0d90285de1d71497c_ @ 0x18005FA80 (_lambda_c187d6c8acd2e4e0d90285de1d71497c_--__lambda_c187d6c8acd2e4e0d90285de1d71497c_.c)
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x180150D80 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1801510D0 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180151450 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     ??_G?$CTaskWrapper@AEBV_lambda_7cd475ff2f24ab813066436117fffb7f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801516D0 (--_G-$CTaskWrapper@AEBV_lambda_7cd475ff2f24ab813066436117fffb7f_@@@ComTaskPool@Internal@Windows@.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x1801964B8 (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 *     ??_E?$CTaskWrapper@V_lambda_8f8d221c832c12dba723349507a776df_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180196690 (--_E-$CTaskWrapper@V_lambda_8f8d221c832c12dba723349507a776df_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@QEAA@XZ @ 0x180275840 (--1-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     _lambda_8f8d221c832c12dba723349507a776df_::__lambda_8f8d221c832c12dba723349507a776df_ @ 0x180276B1C (_lambda_8f8d221c832c12dba723349507a776df_--__lambda_8f8d221c832c12dba723349507a776df_.c)
 *     _lambda_fdabbbdaaac0a72b43bd9429a9102e38_::__lambda_fdabbbdaaac0a72b43bd9429a9102e38_ @ 0x1803433BC (_lambda_fdabbbdaaac0a72b43bd9429a9102e38_--__lambda_fdabbbdaaac0a72b43bd9429a9102e38_.c)
 *     _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x180343430 (_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_--operator().c)
 *     ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x180343760 (-ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z.c)
 *     _lambda_db52d903f89c4305ddc399af05c298fe_::__lambda_db52d903f89c4305ddc399af05c298fe_ @ 0x18045B124 (_lambda_db52d903f89c4305ddc399af05c298fe_--__lambda_db52d903f89c4305ddc399af05c298fe_.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x18045D9B4 (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(
        __int64 a1)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v2 && a1 )
  {
    v4 = *(void **)(a1 + 8);
    if ( v4 )
    {
      CoTaskMemFree(v4);
      *(_QWORD *)(a1 + 8) = 0LL;
    }
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    operator delete((void *)a1);
  }
  return v2;
}
