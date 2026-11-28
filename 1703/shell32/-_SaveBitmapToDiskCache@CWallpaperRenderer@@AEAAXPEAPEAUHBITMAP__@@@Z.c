/*
 * XREFs of ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x180076AAC
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180075C1C (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18007687C (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18007D530 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??_GCSaveDiskCacheData@@QEAAPEAXI@Z @ 0x18019B87C (--_GCSaveDiskCacheData@@QEAAPEAXI@Z.c)
 */

void __fastcall CWallpaperRenderer::_SaveBitmapToDiskCache(CWallpaperRenderer *this, HBITMAP *a2)
{
  CRunnableTask *v4; // rbx
  _QWORD *v5; // rax
  unsigned int v6; // edx
  _QWORD *v7; // rdi
  signed int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rbp
  int v11; // edx
  int v12; // ecx
  char *v13; // r8
  __int64 v14; // r9
  CRunnableTask *v15; // rax
  unsigned int (__fastcall *v16)(CRunnableTask *__hidden); // rax
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF

  if ( CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this) >= 0 )
  {
    v4 = 0LL;
    v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v7 = v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      v5[2] = 0LL;
      *((_DWORD *)v5 + 6) = 4;
      *((_BYTE *)v5 + 40) = 0;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      v7[1] = *a2;
      v9 = *((_QWORD *)this + 1);
      if ( v9 && *(_BYTE *)(v9 + 620) )
        *((_BYTE *)v7 + 40) = 1;
      *a2 = 0LL;
      v10 = *((_QWORD *)this + 10);
      v8 = v10 == 0 ? 0x80004005 : 0;
      if ( v10 )
      {
        EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
        *((_DWORD *)v7 + 4) = *(_DWORD *)(v10 + 60);
        *((_DWORD *)v7 + 5) = *(_DWORD *)(v10 + 64);
        *((_DWORD *)v7 + 6) = *(_DWORD *)(v10 + 68);
        LeaveCriticalSection((LPCRITICAL_SECTION)v10);
        v13 = (char *)this + 472;
        v7[4] = *((_QWORD *)this + 4);
        v14 = -1LL;
        do
          ++v14;
        while ( *(_WORD *)&v13[2 * v14] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, (_DWORD)v13, v14) < 0
          || CoCreateInstance(
               &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
               0LL,
               3u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               &ppv) < 0 )
        {
          goto LABEL_25;
        }
        v15 = (CRunnableTask *)operator new(0x50uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v4 = v15;
        if ( v15 )
        {
          *((_QWORD *)v15 + 5) = 1LL;
          *((_DWORD *)v15 + 12) = 0;
          *((_QWORD *)v15 + 7) = 0LL;
          *((_DWORD *)v15 + 16) = 0;
          *(_QWORD *)v15 = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
          *((_QWORD *)v15 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
          *((_QWORD *)v15 + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
          *((_QWORD *)v15 + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
          *((_QWORD *)v15 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
          *((_QWORD *)v15 + 9) = v7;
        }
        else
        {
          v4 = 0LL;
        }
        v8 = v4 == 0LL ? 0x8007000E : 0;
        if ( v4 )
        {
          v8 = (*(__int64 (__fastcall **)(LPVOID, CRunnableTask *, void *, __int64, _DWORD, _QWORD *))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 v4,
                 &unk_18054A2F0,
                 -1LL,
                 0,
                 v7);
          v16 = *(unsigned int (__fastcall **)(CRunnableTask *__hidden))(*(_QWORD *)v4 + 16LL);
          if ( v16 == CRunnableTask::Release )
            CRunnableTask::Release(v4);
          else
            v16(v4);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    if ( v8 < 0 && !v4 )
    {
LABEL_25:
      if ( v7 )
        CSaveDiskCacheData::`scalar deleting destructor'((CSaveDiskCacheData *)v7, v6);
    }
  }
}
