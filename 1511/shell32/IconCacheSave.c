/*
 * XREFs of IconCacheSave @ 0x18006D548
 * Callers:
 *     SHDesktopMessageLoop @ 0x18006B0F0 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?Instance@IconCacheTelemetry@@KAPEAV1@XZ @ 0x18006DC50 (-Instance@IconCacheTelemetry@@KAPEAV1@XZ.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x18006DEE8 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     IsBiDiLocalizedSystemEx @ 0x18006DF38 (IsBiDiLocalizedSystemEx.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x180070F2C (-QueryNewMaxIcons@@YAHXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA658 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800AC10C (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800B62A4 (-IconCacheReady@@YAHXZ.c)
 *     IsDesktopExplorerProcess @ 0x1800BB660 (IsDesktopExplorerProcess.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180165A34 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18027CF80 (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 */

__int64 IconCacheSave()
{
  unsigned int v0; // r14d
  HRESULT IconCachePath; // ebx
  struct IconCacheTelemetry *v2; // rax
  __int64 v3; // r13
  const struct _TlgProvider_t *v4; // rdi
  const GUID *v6; // rax
  _RTL_CRITICAL_SECTION *v7; // rax
  unsigned int v8; // edx
  int v9; // ebx
  _DWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r12
  _QWORD *v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rax
  CIconCache *v17; // rcx
  int v18; // eax
  _RTL_CRITICAL_SECTION *v19; // rax
  IStream *ppstm; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  int pv; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v24[5]; // [rsp+5Ch] [rbp-ACh] BYREF
  _QWORD v25[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v26[6]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v27; // [rsp+C8h] [rbp-40h]
  WCHAR FileName[264]; // [rsp+1D8h] [rbp+D0h] BYREF

  v0 = 0;
  IconCachePath = 0;
  v2 = IconCacheTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(v26, *((_QWORD *)v2 + 1), "SaveCache");
  v26[0] = &IconCacheTelemetry::SaveCache::`vftable';
  wil::ActivityBase<1,35184372088832,5>::zInternalStart(v26);
  v3 = 5LL;
  v4 = *(const struct _TlgProvider_t **)(v27 + 40);
  if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v27 + 40), 0x200000000000uLL) )
  {
    LODWORD(v21) = GetCurrentThreadId();
    v25[1] = &v21;
    v25[2] = 4LL;
    v6 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(v26);
    TlgWrite(v4, &unk_1806450AC, (LPCGUID)(v27 + 8), v6, 3u, (EVENT_DATA_DESCRIPTOR *)&pv);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread(v26);
  if ( (unsigned int)IsDesktopExplorerProcess() && g_fDirtyIcons )
  {
    v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v7);
    QueryNewMaxIcons();
    if ( (unsigned int)IconCacheReady() )
    {
      Global_WindowsStorage_MaxIcons();
      IconCachePath = GetIconCachePath(FileName, v8);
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
            v21 = 6291456LL;
            IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->SetSize)(ppstm, 6291456LL);
            if ( IconCachePath >= 0 )
            {
              pv = 0;
              memset_0(v24, 0, 0x3CuLL);
              v24[0] = 879651159;
              v24[1] = 1286;
              v24[2] = 167782171;
              v24[3] = SHGetCurColorRes();
              v9 = (unsigned int)IsBiDiLocalizedSystemEx() != 0 ? 0x2000 : 0;
              v10 = (_DWORD *)Global_WindowsStorage_ccIcon();
              v13 = 0LL;
              v14 = v25;
              v15 = (unsigned int)v9 | *v10;
              v24[4] = v9 | *v10;
              do
              {
                v16 = Global_WindowsStorage_Untyped_rgshil(v15, v11, v12);
                (*(void (__fastcall **)(_QWORD, _QWORD *, __int64))(**(_QWORD **)(v13 + v16) + 128LL))(
                  *(_QWORD *)(v13 + v16),
                  v14,
                  (__int64)v14 + 4);
                ++v14;
                v13 += 8LL;
                --v3;
              }
              while ( v3 );
              IconCachePath = IStream_Write(ppstm, &pv, 0x40u);
              if ( IconCachePath >= 0 )
              {
                IconCachePath = CIconCache::WriteLocations(v17, ppstm);
                if ( IconCachePath >= 0 )
                {
                  IconCachePath = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm->lpVtbl->Commit)(ppstm, 0LL);
                  if ( IconCachePath >= 0 )
                  {
                    if ( ((int (__fastcall *)(IStream *, __int64, __int64, __int64 *))ppstm->lpVtbl->Seek)(
                           ppstm,
                           _pfnDefaultDliFailureHook2,
                           1LL,
                           &v22) >= 0 )
                      ((void (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->SetSize)(ppstm, v22);
                    IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))ppstm->lpVtbl->Seek)(
                                      ppstm,
                                      _pfnDefaultDliFailureHook2,
                                      0LL,
                                      0LL);
                    if ( IconCachePath >= 0 )
                    {
                      LODWORD(v21) = 64;
                      IconCachePath = IStream_Write(ppstm, &v21, 4u);
                      v18 = g_fDirtyIcons;
                      if ( IconCachePath >= 0 )
                        v18 = 0;
                      g_fDirtyIcons = v18;
                    }
                  }
                }
              }
            }
          }
          SafeRelease<IShellItemArray>(&ppstm);
        }
        if ( IconCachePath < 0 )
          DeleteFileW(FileName);
      }
    }
    v19 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v19);
  }
  wil::ActivityBase<1,35184372088832,5>::Stop(v26, 0LL);
  v26[0] = &IconCacheTelemetry::SaveCache::`vftable';
  LOBYTE(v0) = IconCachePath >= 0;
  wil::ActivityBase<1,35184372088832,5>::Destroy(v26);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>(v26);
  return v0;
}
