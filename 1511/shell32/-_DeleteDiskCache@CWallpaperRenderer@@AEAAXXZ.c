/*
 * XREFs of ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804C6508
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800A6C48 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800A70DC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x1800A6DD0 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x180153724 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CWallpaperRenderer::_DeleteDiskCache(CWallpaperRenderer *this, unsigned int a2)
{
  char **v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  char **v6; // r14
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  int v11; // ebp
  LPVOID *ppv; // [rsp+20h] [rbp-38h]
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF

  ++*((_DWORD *)this + 7);
  if ( CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this, a2) >= 0 )
  {
    v3 = (char **)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v3;
    if ( v3 )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      v7 = (const WCHAR *)((char *)this + 224);
      v8 = -1LL;
      do
        ++v8;
      while ( v7[v8] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v5, v4, v7, v8, (__int64)ppv, v6) < 0 )
        goto LABEL_18;
      v6[1] = (char *)*((_QWORD *)this + 4);
      if ( CoCreateInstance(
             &CLSID_SharedTaskScheduler,
             0LL,
             3u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             (LPVOID *)SecuritySet) < 0 )
        goto LABEL_18;
      v9 = operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        CRunnableTask::CRunnableTask((__int64)v9, 0);
        v10[9] = v6;
        v10[1] = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
        *v10 = &CDeleteDiskCacheTask::`vftable'{for `IRunnableTask'};
        v10[2] = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
        v10[3] = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
        v10[4] = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
      }
      else
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, void *, __int64, _DWORD))(**(_QWORD **)SecuritySet + 24LL))(
                *(_QWORD *)SecuritySet,
                v10,
                &unk_1806A0728,
                -1LL,
                0);
        (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
      }
      else
      {
        v11 = -2147024882;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      if ( v11 < 0 && !v10 )
LABEL_18:
        CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v6);
    }
  }
}
