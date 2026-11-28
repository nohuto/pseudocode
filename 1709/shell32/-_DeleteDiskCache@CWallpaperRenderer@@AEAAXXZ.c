/*
 * XREFs of ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x18044C8C4
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800CB894 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800CBD7C (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x1800CB7FC (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800DFBBC (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CWallpaperRenderer::_DeleteDiskCache(CWallpaperRenderer *this)
{
  _QWORD *v2; // rbx
  char **v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  char **v6; // rsi
  signed int v7; // edi
  const WCHAR *v8; // r8
  unsigned __int64 v9; // r9
  _QWORD *v10; // rax
  LPVOID *ppv; // [rsp+20h] [rbp-38h]
  LPVOID v12; // [rsp+30h] [rbp-28h] BYREF

  ++*((_DWORD *)this + 7);
  if ( CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this) >= 0 )
  {
    v2 = 0LL;
    v3 = (char **)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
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
    v7 = v6 == 0LL ? 0x8007000E : 0;
    if ( v6 )
    {
      v8 = (const WCHAR *)((char *)this + 472);
      v9 = -1LL;
      do
        ++v9;
      while ( v8[v9] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v5, v4, v8, v9, (__int64)ppv, v6) < 0 )
        goto LABEL_18;
      v6[1] = (char *)*((_QWORD *)this + 4);
      if ( CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             3u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &v12) < 0 )
        goto LABEL_18;
      v10 = operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&TLV::nothrow);
      v2 = v10;
      if ( v10 )
      {
        v10[5] = 1LL;
        *((_DWORD *)v10 + 12) = 0;
        v10[7] = 0LL;
        *((_DWORD *)v10 + 16) = 0;
        *v10 = &CDeleteDiskCacheTask::`vftable'{for `IRunnableTask'};
        v10[1] = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
        v10[2] = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
        v10[3] = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
        v10[4] = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
        v10[9] = v6;
      }
      else
      {
        v2 = 0LL;
      }
      v7 = v2 == 0LL ? 0x8007000E : 0;
      if ( v2 )
      {
        v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, void *, __int64, _DWORD))(*(_QWORD *)v12 + 24LL))(
               v12,
               v2,
               &unk_180592F78,
               -1LL,
               0);
        (*(void (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v7 < 0 && !v2 )
    {
LABEL_18:
      if ( v6 )
        CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v6);
    }
  }
}
