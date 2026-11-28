/*
 * XREFs of IconCacheRestore @ 0x18006DADC
 * Callers:
 *     SHELL32_IconCacheRestore @ 0x18006D6E0 (SHELL32_IconCacheRestore.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180070874 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ @ 0x18006DA18 (-StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?Instance@IconCacheTelemetry@@KAPEAV1@XZ @ 0x18006DC50 (-Instance@IconCacheTelemetry@@KAPEAV1@XZ.c)
 *     ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z @ 0x18006DE7C (-_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x18006DEE8 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetImageListSize@CIconCache@@QEAAJXZ @ 0x1800EEBE0 (-SetImageListSize@CIconCache@@QEAAJXZ.c)
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1800EEC60 (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x18027CCC4 (-ResetContent@CIconCache@@QEAAXXZ.c)
 */

__int64 __fastcall IconCacheRestore(unsigned int a1)
{
  struct IconCacheTelemetry *v2; // rax
  unsigned int v3; // esi
  unsigned int v4; // r14d
  unsigned int v5; // edx
  CIconCache *v6; // rcx
  IStream *ppstm; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE pv[64]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v10[40]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR pszFile[264]; // [rsp+1B8h] [rbp+B0h] BYREF

  v2 = IconCacheTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(v10, *((_QWORD *)v2 + 1), "LoadCache");
  v10[0] = &IconCacheTelemetry::LoadCache::`vftable';
  IconCacheTelemetry::LoadCache::StartActivity((IconCacheTelemetry::LoadCache *)v10);
  v3 = 0;
  v4 = 0;
  if ( !GetSystemMetrics(67)
    && (int)GetIconCachePath(pszFile, v5) >= 0
    && SHCreateStreamOnFileW(pszFile, 0x20u, &ppstm) >= 0 )
  {
    if ( IStream_Read(ppstm, pv, 0x40u) >= 0
      && (unsigned int)_ValidateIconCacheHeader((const struct IC_HEAD *)pv, a1)
      && (int)CIconCache::ReadLocations(v6, ppstm) >= 0
      && CIconCache::SetImageListSize(v6) >= 0 )
    {
      v3 = 1;
    }
    else
    {
      v4 = -2147467259;
      CIconCache::ResetContent(v6);
    }
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  }
  wil::ActivityBase<1,35184372088832,5>::Stop(v10, v4);
  v10[0] = &IconCacheTelemetry::LoadCache::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v10);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>(v10);
  return v3;
}
