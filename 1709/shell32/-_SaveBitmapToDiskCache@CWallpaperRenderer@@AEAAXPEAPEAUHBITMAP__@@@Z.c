/*
 * XREFs of ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x1800CBABC
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800CBD7C (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A5A80 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800CAFF0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x1800CB7FC (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??_GCSaveDiskCacheData@@QEAAPEAXI@Z @ 0x180197020 (--_GCSaveDiskCacheData@@QEAAPEAXI@Z.c)
 */

void __fastcall CWallpaperRenderer::_SaveBitmapToDiskCache(CWallpaperRenderer *this, HBITMAP *a2)
{
  CRunnableTask *v4; // rdi
  unsigned __int128 v5; // rax
  __int64 v6; // rbx
  signed int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rbp
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbp
  int v12; // esi
  CRunnableTask *v13; // rax
  __int64 (__fastcall *v14)(CRunnableTask *); // rax
  LPVOID ppv; // [rsp+40h] [rbp-38h] BYREF

  if ( CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this) >= 0 )
  {
    v4 = 0LL;
    *(_QWORD *)&v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v6 = v5;
    if ( (_QWORD)v5 )
    {
      *(_QWORD *)v5 = 0LL;
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_QWORD *)(v5 + 16) = 0LL;
      *(_DWORD *)(v5 + 24) = 4;
      *(_BYTE *)(v5 + 40) = 0;
    }
    else
    {
      v6 = 0LL;
    }
    v7 = v6 == 0 ? 0x8007000E : 0;
    if ( v6 )
    {
      *(_QWORD *)(v6 + 8) = *a2;
      v8 = *((_QWORD *)this + 1);
      if ( v8 && *(_BYTE *)(v8 + 620) )
        *(_BYTE *)(v6 + 40) = 1;
      *a2 = 0LL;
      v9 = *((_QWORD *)this + 10);
      v7 = v9 == 0 ? 0x80004005 : 0;
      if ( v9 )
      {
        EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
        *(_DWORD *)(v6 + 16) = *(_DWORD *)(v9 + 60);
        *(_DWORD *)(v6 + 20) = *(_DWORD *)(v9 + 64);
        *(_DWORD *)(v6 + 24) = *(_DWORD *)(v9 + 68);
        LeaveCriticalSection((LPCRITICAL_SECTION)v9);
        *(_QWORD *)(v6 + 32) = *((_QWORD *)this + 4);
        v10 = -1LL;
        do
          ++v10;
        while ( *((_WORD *)this + v10 + 236) );
        v11 = v10 + 1;
        *(_QWORD *)v6 = 0LL;
        if ( v10 + 1 < v10 )
          goto LABEL_30;
        *(_QWORD *)v6 = 0LL;
        v5 = v11 * (unsigned __int128)2uLL;
        if ( is_mul_ok(v11, 2uLL) )
        {
          *(_QWORD *)&v5 = CoTaskMemAlloc(2 * v11);
          *(_QWORD *)v6 = v5;
          if ( !(_QWORD)v5 )
          {
LABEL_30:
            if ( v6 )
              CSaveDiskCacheData::`scalar deleting destructor'((CSaveDiskCacheData *)v6, DWORD2(v5));
            return;
          }
          v12 = 0;
          StringCchCopyNExW((STRSAFE_LPWSTR)v5, v10 + 1, (char *)this + 472, v10, 0LL, 0LL, 0x300u);
        }
        else
        {
          v12 = -2147024362;
        }
        if ( v12 < 0
          || CoCreateInstance(
               &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
               0LL,
               3u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               &ppv) < 0 )
        {
          goto LABEL_30;
        }
        v13 = (CRunnableTask *)operator new(0x50uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v4 = v13;
        if ( v13 )
        {
          *((_QWORD *)v13 + 5) = 1LL;
          *((_DWORD *)v13 + 12) = 0;
          *((_QWORD *)v13 + 7) = 0LL;
          *((_DWORD *)v13 + 16) = 0;
          *(_QWORD *)v13 = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
          *((_QWORD *)v13 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
          *((_QWORD *)v13 + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
          *((_QWORD *)v13 + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
          *((_QWORD *)v13 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
          *((_QWORD *)v13 + 9) = v6;
        }
        else
        {
          v4 = 0LL;
        }
        v7 = v4 == 0LL ? 0x8007000E : 0;
        if ( v4 )
        {
          v7 = (*(__int64 (__fastcall **)(LPVOID, CRunnableTask *, void *, __int64, _DWORD))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 v4,
                 &unk_18054FB88,
                 -1LL,
                 0);
          v14 = *(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)v4 + 16LL);
          if ( v14 == CRunnableTask::Release )
            CRunnableTask::Release(v4);
          else
            v14(v4);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    if ( v7 < 0 && !v4 )
      goto LABEL_30;
  }
}
