/*
 * XREFs of ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x1800C9854
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800C9AB4 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800C6AC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x1800C9630 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??_GCSaveDiskCacheData@@QEAAPEAXI@Z @ 0x18025D3C4 (--_GCSaveDiskCacheData@@QEAAPEAXI@Z.c)
 */

void __fastcall CWallpaperRenderer::_SaveBitmapToDiskCache(CWallpaperRenderer *this, HBITMAP *a2)
{
  _QWORD *v4; // rax
  unsigned int v5; // edx
  _QWORD *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  const WCHAR *v11; // r8
  unsigned __int64 v12; // r9
  CRunnableTask *v13; // rax
  CRunnableTask *v14; // rbx
  int v15; // esi
  __int64 (__fastcall *v16)(CRunnableTask *); // rax
  LPVOID *ppv; // [rsp+20h] [rbp-38h]
  LPVOID v18; // [rsp+30h] [rbp-28h] BYREF

  if ( CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this) >= 0 )
  {
    v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&TLV::nothrow);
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
      v11 = (const WCHAR *)((char *)this + 224);
      v6[4] = *((_QWORD *)this + 4);
      v12 = -1LL;
      do
        ++v12;
      while ( v11[v12] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v10, v9, v11, v12, (__int64)ppv, (char **)v6) < 0
        || CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             3u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &v18) < 0 )
      {
        goto LABEL_25;
      }
      v13 = (CRunnableTask *)operator new(0x50uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v14 = v13;
      if ( v13 )
      {
        *((_QWORD *)v13 + 5) = 1LL;
        *((_DWORD *)v13 + 12) = 0;
        *((_QWORD *)v13 + 7) = 0LL;
        *((_DWORD *)v13 + 16) = 0;
        *(_QWORD *)v13 = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
        *((_QWORD *)v13 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
        *((_QWORD *)v13 + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
        *((_QWORD *)v13 + 3) = &CSnapRTask::`vftable'{for `IObjectWithCancelEvent'};
        *((_QWORD *)v13 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
        *((_QWORD *)v13 + 9) = v6;
      }
      else
      {
        v14 = 0LL;
      }
      if ( v14 )
      {
        v15 = (*(__int64 (__fastcall **)(LPVOID, CRunnableTask *, void *, __int64, _DWORD))(*(_QWORD *)v18 + 24LL))(
                v18,
                v14,
                &unk_1805FEB40,
                -1LL,
                0);
        v16 = *(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)v14 + 16LL);
        if ( v16 == CRunnableTask::Release )
          CRunnableTask::Release(v14);
        else
          v16(v14);
      }
      else
      {
        v15 = -2147024882;
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
      if ( v15 < 0 && !v14 )
LABEL_25:
        CSaveDiskCacheData::`scalar deleting destructor'((CSaveDiskCacheData *)v6, v5);
    }
  }
}
