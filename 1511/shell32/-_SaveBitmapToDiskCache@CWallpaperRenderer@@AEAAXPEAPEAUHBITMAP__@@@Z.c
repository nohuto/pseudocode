/*
 * XREFs of ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x1800A6E6C
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800A70DC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x1800A6DD0 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800A8430 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCSaveDiskCacheData@@QEAAPEAXI@Z @ 0x180221A98 (--_GCSaveDiskCacheData@@QEAAPEAXI@Z.c)
 */

void __fastcall CWallpaperRenderer::_SaveBitmapToDiskCache(CWallpaperRenderer *this, HBITMAP *a2)
{
  _QWORD *v4; // rax
  unsigned int v5; // edx
  _QWORD *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // edx
  int v10; // ecx
  char *v11; // r8
  __int64 v12; // r9
  CRunnableTask *v13; // rax
  CRunnableTask *v14; // r14
  int v15; // ebp
  unsigned int (*v16)(CRunnableTask *__hidden); // rbx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF

  if ( CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this, (unsigned int)a2) >= 0 )
  {
    v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v4;
    if ( v4 )
    {
      *v4 = 0LL;
      v4[1] = 0LL;
      v4[2] = 0LL;
      *((_DWORD *)v4 + 6) = 4;
      *((_BYTE *)v4 + 40) = 0;
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      v6[1] = *a2;
      v7 = *((_QWORD *)this + 1);
      if ( v7 && *(_BYTE *)(v7 + 620) )
        *((_BYTE *)v6 + 40) = 1;
      *a2 = 0LL;
      v8 = *((_QWORD *)this + 11);
      if ( !v8 )
        goto LABEL_25;
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
      *((_DWORD *)v6 + 4) = *(_DWORD *)(v8 + 60);
      *((_DWORD *)v6 + 5) = *(_DWORD *)(v8 + 64);
      *((_DWORD *)v6 + 6) = *(_DWORD *)(v8 + 68);
      LeaveCriticalSection((LPCRITICAL_SECTION)v8);
      v11 = (char *)this + 224;
      v6[4] = *((_QWORD *)this + 4);
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)&v11[2 * v12] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v10, v9, (_DWORD)v11, v12) < 0
        || CoCreateInstance(
             &CLSID_SharedTaskScheduler,
             0LL,
             3u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             (LPVOID *)SecuritySet) < 0 )
      {
        goto LABEL_25;
      }
      v13 = (CRunnableTask *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
      v14 = v13;
      if ( v13 )
      {
        CRunnableTask::CRunnableTask(v13, 0LL);
        *((_QWORD *)v14 + 9) = v6;
        *((_QWORD *)v14 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
        *(_QWORD *)v14 = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
        *((_QWORD *)v14 + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
        *((_QWORD *)v14 + 3) = &CComCatCacheTask::`vftable'{for `IObjectWithCancelEvent'};
        *((_QWORD *)v14 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
      }
      else
      {
        v14 = 0LL;
      }
      if ( v14 )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD, CRunnableTask *, void *, __int64, _DWORD, _QWORD *))(**(_QWORD **)SecuritySet + 24LL))(
                *(_QWORD *)SecuritySet,
                v14,
                &unk_1805FF420,
                -1LL,
                0,
                v6);
        v16 = *(unsigned int (**)(CRunnableTask *__hidden))(*(_QWORD *)v14 + 16LL);
        if ( v16 == CRunnableTask::Release )
          CRunnableTask::Release(v14);
        else
          ((void (__fastcall *)(CRunnableTask *))v16)(v14);
      }
      else
      {
        v15 = -2147024882;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      if ( v15 < 0 && !v14 )
LABEL_25:
        CSaveDiskCacheData::`scalar deleting destructor'((CSaveDiskCacheData *)v6, v5);
    }
  }
}
