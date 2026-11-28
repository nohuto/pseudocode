/*
 * XREFs of IconCacheSave @ 0x180083D70
 * Callers:
 *     SHDesktopMessageLoop @ 0x180083A20 (SHDesktopMessageLoop.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x180076088 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ @ 0x180083C98 (-StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     IsDesktopExplorerProcess @ 0x180084160 (IsDesktopExplorerProcess.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x180084534 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x180093310 (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800965C8 (-IconCacheReady@@YAHXZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009EFE8 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009F084 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18009F168 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18009F1AC (--1-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18023066C (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 */

_BOOL8 IconCacheSave()
{
  HRESULT IconCachePath; // ebx
  _RTL_CRITICAL_SECTION *v2; // rax
  unsigned __int16 *v3; // rcx
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  char *v9; // rbx
  __int64 v10; // rax
  CIconCache *v11; // rcx
  int v12; // eax
  _RTL_CRITICAL_SECTION *v13; // rax
  IStream *pstm; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD pv[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v18; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v19[40]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR FileName[264]; // [rsp+1E8h] [rbp+E0h] BYREF

  IconCachePath = 0;
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    v19,
    "SaveCache");
  v19[0] = &IconCacheTelemetry::SaveCache::`vftable';
  IconCacheTelemetry::SaveCache::StartActivity((IconCacheTelemetry::SaveCache *)v19);
  if ( (unsigned int)IsDesktopExplorerProcess() && g_fDirtyIcons )
  {
    v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v2);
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
          IconCachePath = SHCreateStreamOnFileEx(FileName, 0x1021u, 2u, 1, 0LL, &pstm);
          if ( IconCachePath >= 0 )
          {
            v15 = 6291456LL;
            IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, 6291456LL);
            if ( IconCachePath >= 0 )
            {
              memset_0(pv, 0, 0x48uLL);
              pv[1] = 879651159;
              pv[2] = 1286;
              pv[3] = 10586;
              pv[4] = SHGetCurColorRes();
              v4 = (unsigned int)IsBiDiLocalizedSystemEx(v3) != 0 ? 0x2000 : 0;
              v5 = 0LL;
              v6 = 6LL;
              v8 = (unsigned int)v4 | *(_DWORD *)Global_WindowsStorage_ccIcon();
              v9 = &v18;
              pv[5] = v8;
              do
              {
                v10 = Global_WindowsStorage_Untyped_rgshil(v8, v7);
                (*(void (__fastcall **)(_QWORD, char *, char *))(**(_QWORD **)(v5 + v10) + 128LL))(
                  *(_QWORD *)(v5 + v10),
                  v9,
                  v9 + 4);
                v9 += 8;
                v5 += 8LL;
                --v6;
              }
              while ( v6 );
              IconCachePath = IStream_Write(pstm, pv, 0x48u);
              if ( IconCachePath >= 0 )
              {
                IconCachePath = CIconCache::WriteLocations(v11, pstm);
                if ( IconCachePath >= 0 )
                {
                  IconCachePath = ((__int64 (__fastcall *)(IStream *, _QWORD))pstm->lpVtbl->Commit)(pstm, 0LL);
                  if ( IconCachePath >= 0 )
                  {
                    if ( ((int (__fastcall *)(IStream *, __int64, __int64, __int64 *))pstm->lpVtbl->Seek)(
                           pstm,
                           _pfnDefaultDliFailureHook2,
                           1LL,
                           &v16) >= 0 )
                      ((void (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, v16);
                    IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))pstm->lpVtbl->Seek)(
                                      pstm,
                                      _pfnDefaultDliFailureHook2,
                                      0LL,
                                      0LL);
                    if ( IconCachePath >= 0 )
                    {
                      LODWORD(v15) = 72;
                      IconCachePath = IStream_Write(pstm, &v15, 4u);
                      v12 = g_fDirtyIcons;
                      if ( IconCachePath >= 0 )
                        v12 = 0;
                      g_fDirtyIcons = v12;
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
    v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v13);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((IconCacheTelemetry::InitializeCache *)v19);
  v19[0] = &IconCacheTelemetry::SaveCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((IconCacheTelemetry::InitializeCache *)v19);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(v19);
  return IconCachePath >= 0;
}
