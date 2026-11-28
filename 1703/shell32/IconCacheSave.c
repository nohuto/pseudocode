/*
 * XREFs of IconCacheSave @ 0x18009BA60
 * Callers:
 *     SHDesktopMessageLoop @ 0x180099C70 (SHDesktopMessageLoop.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x180034308 (-IconCacheReady@@YAHXZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180037DFC (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180037EA0 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180037FC0 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180038004 (--1-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ @ 0x180099F28 (-StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x18009A944 (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009AA28 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x18009B0E4 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     IsDesktopExplorerProcess @ 0x18009B510 (IsDesktopExplorerProcess.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18022EC0C (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 */

_BOOL8 IconCacheSave()
{
  HRESULT IconCachePath; // ebx
  _RTL_CRITICAL_SECTION *v2; // rax
  __int64 v3; // rcx
  unsigned __int16 *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  char *v10; // rbx
  __int64 v11; // rax
  CIconCache *v12; // rcx
  int v13; // eax
  _RTL_CRITICAL_SECTION *v14; // rax
  IStream *pstm; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD pv[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v19; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v20[40]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR FileName[264]; // [rsp+1D8h] [rbp+D0h] BYREF

  IconCachePath = 0;
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"SaveCache");
  v20[0] = &IconCacheTelemetry::SaveCache::`vftable';
  IconCacheTelemetry::SaveCache::StartActivity((IconCacheTelemetry::SaveCache *)v20);
  if ( IsDesktopExplorerProcess() && g_fDirtyIcons )
  {
    v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v2);
    QueryNewMaxIcons();
    if ( (unsigned int)IconCacheReady() )
    {
      Global_WindowsStorage_MaxIcons(v3);
      IconCachePath = GetIconCachePath(FileName);
      if ( IconCachePath >= 0 )
      {
        if ( GetSystemMetrics(67) )
        {
          DeleteFileW(FileName);
        }
        else
        {
          IconCachePath = SHCreateStreamOnFileEx(FileName, 0x1021u, 2u, 1, 0LL, &pstm);
          if ( IconCachePath >= 0 )
          {
            v16 = 6291456LL;
            IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, 6291456LL);
            if ( IconCachePath >= 0 )
            {
              memset_0(pv, 0, 0x40uLL);
              pv[1] = 879651159;
              pv[2] = 1286;
              pv[3] = 10586;
              pv[4] = SHGetCurColorRes();
              v5 = (unsigned int)IsBiDiLocalizedSystemEx(v4) != 0 ? 0x2000 : 0;
              v6 = 0LL;
              v7 = 5LL;
              v9 = (unsigned int)v5 | *(_DWORD *)Global_WindowsStorage_ccIcon();
              v10 = &v19;
              pv[5] = v9;
              do
              {
                v11 = Global_WindowsStorage_Untyped_rgshil(v9, v8);
                (*(void (__fastcall **)(_QWORD, char *, char *))(**(_QWORD **)(v6 + v11) + 128LL))(
                  *(_QWORD *)(v6 + v11),
                  v10,
                  v10 + 4);
                v10 += 8;
                v6 += 8LL;
                --v7;
              }
              while ( v7 );
              IconCachePath = IStream_Write(pstm, pv, 0x40u);
              if ( IconCachePath >= 0 )
              {
                IconCachePath = CIconCache::WriteLocations(v12, pstm);
                if ( IconCachePath >= 0 )
                {
                  IconCachePath = ((__int64 (__fastcall *)(IStream *, _QWORD))pstm->lpVtbl->Commit)(pstm, 0LL);
                  if ( IconCachePath >= 0 )
                  {
                    if ( ((int (__fastcall *)(IStream *, __int64, __int64, __int64 *))pstm->lpVtbl->Seek)(
                           pstm,
                           _pfnDefaultDliFailureHook2,
                           1LL,
                           &v17) >= 0 )
                      ((void (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, v17);
                    IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))pstm->lpVtbl->Seek)(
                                      pstm,
                                      _pfnDefaultDliFailureHook2,
                                      0LL,
                                      0LL);
                    if ( IconCachePath >= 0 )
                    {
                      LODWORD(v16) = 64;
                      IconCachePath = IStream_Write(pstm, &v16, 4u);
                      v13 = g_fDirtyIcons;
                      if ( IconCachePath >= 0 )
                        v13 = 0;
                      g_fDirtyIcons = v13;
                    }
                  }
                }
              }
            }
          }
          SafeRelease<IUpdatableItemSet>((__int64 *)&pstm);
        }
        if ( IconCachePath < 0 )
          DeleteFileW(FileName);
      }
    }
    v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v14);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v20, 0);
  v20[0] = &IconCacheTelemetry::SaveCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v20);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v20);
  return IconCachePath >= 0;
}
