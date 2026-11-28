/*
 * XREFs of _lambda_db52d903f89c4305ddc399af05c298fe_::__lambda_db52d903f89c4305ddc399af05c298fe_ @ 0x18045B124
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_db52d903f89c4305ddc399af05c298fe_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18045B4C0 (--_E-$CTaskWrapper@V_lambda_db52d903f89c4305ddc399af05c298fe_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x18045D9B4 (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 *     _ScheduleThumbnailDownload_::_1_::dtor$6 @ 0x18045DC5B (_ScheduleThumbnailDownload_--_1_--dtor$6.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@UEAAKXZ @ 0x18003D5D0 (-Release@-$CRefCountedObject@V-$CAutoHandle@PEAX@@@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_db52d903f89c4305ddc399af05c298fe_::__lambda_db52d903f89c4305ddc399af05c298fe_(__int64 a1)
{
  volatile signed __int32 *v2; // rcx
  void (*v3)(void); // rax
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 (*v6)(void); // rax

  v2 = *(volatile signed __int32 **)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CRefCountedObject<CAutoHandle<void *>>::Release )
      CRefCountedObject<CAutoHandle<void *>>::Release(v2);
    else
      v3();
  }
  result = Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)(a1 + 8));
  v5 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    v6 = *(__int64 (**)(void))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v6 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      return CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v5);
    else
      return v6();
  }
  return result;
}
