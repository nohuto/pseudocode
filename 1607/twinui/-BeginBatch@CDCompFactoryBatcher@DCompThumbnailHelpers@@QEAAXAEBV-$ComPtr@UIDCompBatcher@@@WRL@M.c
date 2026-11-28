/*
 * XREFs of ?BeginBatch@CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAAXAEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18043BD20
 * Callers:
 *     ?RuntimeClassInitialize@ItemAnimationCoordinatorBase@@QEAAJPEAUISwitchThumbnailFactory@@AEBU_GUID@@@Z @ 0x18043C838 (-RuntimeClassInitialize@ItemAnimationCoordinatorBase@@QEAAJPEAUISwitchThumbnailFactory@@AEBU_GUI.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180014A04 (-InternalRelease@-$ComPtr@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 DCompThumbnailHelpers::CDCompFactoryBatcher::BeginBatch(__int64 *a1, __int64 *a2, __int64 a3, ...)
{
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v3 = *a2;
  if ( *a1 != *a2 )
  {
    v8 = *a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)va);
    v8 = *a1;
    *a1 = v3;
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)va);
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*a1 + 24LL))(*a1, a3);
  result = a1[1];
  if ( result )
  {
    a1[1] = 0LL;
    v8 = result;
    result = Microsoft::WRL::ComPtr<IDCompBatchAnimationCallback>::InternalRelease((__int64 *)va);
  }
  v7 = a1[1];
  if ( v7 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
  return result;
}
