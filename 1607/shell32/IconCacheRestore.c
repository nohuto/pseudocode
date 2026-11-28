/*
 * XREFs of IconCacheRestore @ 0x18002A688
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180029C64 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHELL32_IconCacheRestore @ 0x18002A490 (SHELL32_IconCacheRestore.c)
 * Callees:
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ @ 0x18002A5C0 (-StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z @ 0x18002A7E8 (-_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x18002A854 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ?SetImageListSize@CIconCache@@QEAAJXZ @ 0x1800C0698 (-SetImageListSize@CIconCache@@QEAAJXZ.c)
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1800C06FC (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C5240 (--0-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C52E8 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C5404 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800C5450 (--1-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x1802DCDE8 (-ResetContent@CIconCache@@QEAAXXZ.c)
 */

__int64 __fastcall IconCacheRestore(unsigned int a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  unsigned int v4; // edx
  CIconCache *v5; // rcx
  IStream *ppstm; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE pv[64]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v9[40]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR pszFile[264]; // [rsp+1B8h] [rbp+B0h] BYREF

  wil::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v9);
  v9[0] = &IconCacheTelemetry::LoadCache::`vftable';
  IconCacheTelemetry::LoadCache::StartActivity((IconCacheTelemetry::LoadCache *)v9);
  v2 = 0;
  v3 = 0;
  if ( !GetSystemMetrics(67)
    && (int)GetIconCachePath(pszFile, v4) >= 0
    && SHCreateStreamOnFileW(pszFile, 0x20u, &ppstm) >= 0 )
  {
    if ( IStream_Read(ppstm, pv, 0x40u) >= 0
      && (unsigned int)_ValidateIconCacheHeader((const struct IC_HEAD *)pv, a1)
      && (int)CIconCache::ReadLocations(v5, ppstm) >= 0
      && (int)CIconCache::SetImageListSize(v5) >= 0 )
    {
      v2 = 1;
    }
    else
    {
      v3 = -2147467259;
      CIconCache::ResetContent(v5);
    }
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  }
  wil::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v9, v3);
  v9[0] = &IconCacheTelemetry::LoadCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v9);
  wil::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v9);
  return v2;
}
