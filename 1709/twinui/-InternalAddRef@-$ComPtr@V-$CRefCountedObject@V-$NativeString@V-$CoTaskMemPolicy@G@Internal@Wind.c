/*
 * XREFs of ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@IEBAXXZ @ 0x18007D040
 * Callers:
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180007EA0 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPositi.c)
 *     ?SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180008000 (-SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_W.c)
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1800083B0 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d71497c__const_&___ptr64_::CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d71497c__const_&___ptr64___lambda_c187d6c8acd2e4e0d90285de1d71497c__const_&___ptr64_ @ 0x18000881C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d71497c__const_-__.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec9840e5ef3ce407e75cf22fb805533b__const_&___ptr64_::CTaskWrapper__lambda_ec9840e5ef3ce407e75cf22fb805533b__const_&___ptr64___lambda_ec9840e5ef3ce407e75cf22fb805533b__const_&___ptr64_ @ 0x180008B50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ec9840e5ef3ce407e75cf22fb805533b__const_-__.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_&___ptr64___lambda_6ea65115cd29c78fc2a89412f8596ec8__const_&___ptr64_ @ 0x18000CECC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6ea65115cd29c.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x180068EB0 (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a5222b61a4136ffab7b4b739f68de098__const_&___ptr64_::CTaskWrapper__lambda_a5222b61a4136ffab7b4b739f68de098__const_&___ptr64___lambda_a5222b61a4136ffab7b4b739f68de098__const_&___ptr64_ @ 0x180228D7C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a5222b61a4136ffab7b4b739f68de098__const_-__.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b86fceade579e04334cab7b36485a96__const_&___ptr64___lambda_4b86fceade579e04334cab7b36485a96__const_&___ptr64_ @ 0x180228DDC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4b86fceade579.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fdabbbdaaac0a72b43bd9429a9102e38__const_&___ptr64___lambda_fdabbbdaaac0a72b43bd9429a9102e38__const_&___ptr64_ @ 0x180228E78 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fdabbbdaaac0a.c)
 *     _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x180229184 (_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_--operator().c)
 *     ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x1802295D0 (-ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z.c)
 *     ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x180229B90 (-SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x18034458C (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 * Callees:
 *     ?AddRef@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x18007D080 (-AddRef@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::InternalAddRef(
        Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > *this)
{
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *ptr; // rcx
  void (*AddRef)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    AddRef = (void (*)(void))ptr->AddRef;
    if ( (char *)AddRef == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::AddRef )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::AddRef(ptr);
    else
      AddRef();
  }
}
