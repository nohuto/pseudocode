/*
 * XREFs of IconCacheSave @ 0x18008A0E8
 * Callers:
 *     SHDesktopMessageLoop @ 0x180089E90 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x18002A2EC (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18002A3DC (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x18002A854 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     IsDesktopExplorerProcess @ 0x1800AAD40 (IsDesktopExplorerProcess.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800C3D24 (-IconCacheReady@@YAHXZ.c)
 *     ?Instance@IconCacheLogging@@KAPEAV1@XZ @ 0x1800C4D90 (-Instance@IconCacheLogging@@KAPEAV1@XZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C5240 (--0-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C52E8 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800C5390 (-zInternalStart@-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C5404 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800C5450 (--1-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18015E5A4 (-EnsureWatchingCurrentThread@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?zInternalRelatedId@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801A2DF4 (-zInternalRelatedId@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1802DD07C (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 */

__int64 IconCacheSave()
{
  unsigned int v0; // edi
  HRESULT IconCachePath; // ebx
  struct IconCacheLogging *v2; // rax
  __int64 v3; // r14
  const struct _TlgProvider_t *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  const GUID *v8; // rax
  _RTL_CRITICAL_SECTION *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 *v12; // rcx
  int v13; // ebx
  __int64 v14; // rsi
  int v15; // ecx
  _QWORD *v16; // rbx
  __int64 v17; // rax
  CIconCache *v18; // rcx
  int v19; // eax
  _RTL_CRITICAL_SECTION *v20; // rax
  IStream *ppstm; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD pv[6]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v25[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v26[40]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR FileName[264]; // [rsp+1D8h] [rbp+D0h] BYREF

  v0 = 0;
  IconCachePath = 0;
  wil::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v26);
  v26[0] = &IconCacheTelemetry::SaveCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(v26);
  v2 = IconCacheLogging::Instance();
  v3 = 5LL;
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)v2 + 1);
  if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v2 + 1), 0x200000000000uLL) )
  {
    LODWORD(v22) = GetCurrentThreadId();
    v25[1] = &v22;
    v25[2] = 4LL;
    v8 = (const GUID *)wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(v26);
    TlgWrite(v4, &unk_18062F2B2, (LPCGUID)(v26[6] + 8LL), v8, 3u, (EVENT_DATA_DESCRIPTOR *)pv);
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(v26);
  if ( (unsigned int)IsDesktopExplorerProcess() && g_fDirtyIcons )
  {
    v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6, v5);
    EnterCriticalSection(v9);
    QueryNewMaxIcons();
    if ( (unsigned int)IconCacheReady() )
    {
      Global_WindowsStorage_MaxIcons();
      IconCachePath = GetIconCachePath(FileName);
      if ( IconCachePath >= 0 )
      {
        if ( GetSystemMetrics(67) )
        {
          DeleteFileW(FileName);
        }
        else
        {
          IconCachePath = SHCreateStreamOnFileEx(FileName, 0x1021u, 2u, 1, 0LL, &ppstm);
          if ( IconCachePath >= 0 )
          {
            v22 = 6291456LL;
            IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->SetSize)(ppstm, 6291456LL);
            if ( IconCachePath >= 0 )
            {
              memset_0(pv, 0, 0x40uLL);
              pv[1] = 879651159;
              pv[2] = 1286;
              pv[3] = 10586;
              pv[4] = SHGetCurColorRes();
              v13 = (unsigned int)IsBiDiLocalizedSystemEx(v12) != 0 ? 0x2000 : 0;
              v14 = 0LL;
              v15 = v13 | *(_DWORD *)Global_WindowsStorage_ccIcon();
              v16 = v25;
              pv[5] = v15;
              do
              {
                v17 = Global_WindowsStorage_Untyped_rgshil();
                (*(void (__fastcall **)(_QWORD, _QWORD *, __int64))(**(_QWORD **)(v14 + v17) + 128LL))(
                  *(_QWORD *)(v14 + v17),
                  v16,
                  (__int64)v16 + 4);
                ++v16;
                v14 += 8LL;
                --v3;
              }
              while ( v3 );
              IconCachePath = IStream_Write(ppstm, pv, 0x40u);
              if ( IconCachePath >= 0 )
              {
                IconCachePath = CIconCache::WriteLocations(v18, ppstm);
                if ( IconCachePath >= 0 )
                {
                  IconCachePath = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm->lpVtbl->Commit)(ppstm, 0LL);
                  if ( IconCachePath >= 0 )
                  {
                    if ( ((int (__fastcall *)(IStream *, __int64, __int64, __int64 *))ppstm->lpVtbl->Seek)(
                           ppstm,
                           g_li0,
                           1LL,
                           &v23) >= 0 )
                      ((void (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->SetSize)(ppstm, v23);
                    IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))ppstm->lpVtbl->Seek)(
                                      ppstm,
                                      g_li0,
                                      0LL,
                                      0LL);
                    if ( IconCachePath >= 0 )
                    {
                      LODWORD(v22) = 64;
                      IconCachePath = IStream_Write(ppstm, &v22, 4u);
                      v19 = g_fDirtyIcons;
                      if ( IconCachePath >= 0 )
                        v19 = 0;
                      g_fDirtyIcons = v19;
                    }
                  }
                }
              }
            }
          }
          SafeRelease<IShellItemArray>((__int64 *)&ppstm);
        }
        if ( IconCachePath < 0 )
          DeleteFileW(FileName);
      }
    }
    v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11, v10);
    LeaveCriticalSection(v20);
  }
  wil::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v26, 0LL);
  v26[0] = &IconCacheTelemetry::SaveCache::`vftable';
  LOBYTE(v0) = IconCachePath >= 0;
  wil::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v26);
  wil::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v26);
  return v0;
}
