/*
 * XREFs of ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804CA470
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800C96CC (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800C9AB4 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800931D0 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x1800C9630 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CWallpaperRenderer::_DeleteDiskCache(CWallpaperRenderer *this)
{
  char **v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  char **v5; // rdi
  const WCHAR *v6; // r8
  unsigned __int64 v7; // r9
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  int v10; // esi
  LPVOID *ppv; // [rsp+20h] [rbp-28h]
  LPVOID v12; // [rsp+30h] [rbp-18h] BYREF

  ++*((_DWORD *)this + 7);
  if ( CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this) >= 0 )
  {
    v2 = (char **)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
    v5 = v2;
    if ( v2 )
    {
      *v2 = 0LL;
      v2[1] = 0LL;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v6 = (const WCHAR *)((char *)this + 224);
      v7 = -1LL;
      do
        ++v7;
      while ( v6[v7] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v4, v3, v6, v7, (__int64)ppv, v5) < 0 )
        goto LABEL_18;
      v5[1] = (char *)*((_QWORD *)this + 4);
      if ( CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             3u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &v12) < 0 )
        goto LABEL_18;
      v8 = operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&TLV::nothrow);
      v9 = v8;
      if ( v8 )
      {
        v8[5] = 1LL;
        *((_DWORD *)v8 + 12) = 0;
        v8[7] = 0LL;
        *((_DWORD *)v8 + 16) = 0;
        *v8 = &CDeleteDiskCacheTask::`vftable'{for `IRunnableTask'};
        v8[1] = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
        v8[2] = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
        v8[3] = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
        v8[4] = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
        v8[9] = v5;
      }
      else
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, void *, __int64, _DWORD))(*(_QWORD *)v12 + 24LL))(
                v12,
                v9,
                &unk_180654948,
                -1LL,
                0);
        (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
      }
      else
      {
        v10 = -2147024882;
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      if ( v10 < 0 && !v9 )
LABEL_18:
        CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v5);
    }
  }
}
