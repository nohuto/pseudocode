/*
 * XREFs of IconCacheRestore @ 0x180075ED0
 * Callers:
 *     SHELL32_IconCacheRestore @ 0x180075CC0 (SHELL32_IconCacheRestore.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800933F4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ @ 0x180075DF8 (-StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z @ 0x180076020 (-_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x180076088 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ?SetImageListSize@CIconCache@@QEAAJXZ @ 0x18009831C (-SetImageListSize@CIconCache@@QEAAJXZ.c)
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18009837C (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009EFE8 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009F084 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18009F168 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18009F1AC (--1-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x1802303F4 (-ResetContent@CIconCache@@QEAAXXZ.c)
 */

_BOOL8 __fastcall IconCacheRestore(unsigned int a1)
{
  BOOL v2; // ebx
  int v3; // edi
  unsigned int v4; // edx
  CIconCache *v5; // rcx
  IStream *ppstm; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE pv[80]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v9[40]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszFile[264]; // [rsp+1C8h] [rbp+C0h] BYREF

  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    v9,
    "LoadCache");
  v9[0] = &IconCacheTelemetry::LoadCache::`vftable';
  IconCacheTelemetry::LoadCache::StartActivity((IconCacheTelemetry::LoadCache *)v9);
  v2 = 0;
  v3 = 0;
  if ( !GetSystemMetrics(67)
    && (int)GetIconCachePath(pszFile, v4) >= 0
    && SHCreateStreamOnFileW(pszFile, 0x20u, &ppstm) >= 0 )
  {
    if ( IStream_Read(ppstm, pv, 0x48u) < 0
      || !(unsigned int)_ValidateIconCacheHeader((const struct IC_HEAD *)pv, a1)
      || (int)CIconCache::ReadLocations(v5, ppstm) < 0
      || (int)CIconCache::SetImageListSize(v5) < 0 )
    {
      v3 = -2147467259;
      CIconCache::ResetContent(v5);
    }
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
    v2 = v3 >= 0;
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((IconCacheTelemetry::InitializeCache *)v9);
  v9[0] = &IconCacheTelemetry::LoadCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((IconCacheTelemetry::InitializeCache *)v9);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(v9);
  return v2;
}
