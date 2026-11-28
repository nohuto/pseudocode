/*
 * XREFs of ?CExtractThumbnailTask_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PEAUHWND__@@I_KPEAPEAUIRunnableTask@@@Z @ 0x1803338F8
 * Callers:
 *     ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x180333C90 (-GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractThumbnailTask_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        struct tagSIZE a2,
        struct _ITEMIDLIST_RELATIVE *a3,
        int a4,
        struct _ITEMIDLIST_RELATIVE *a5,
        struct IRunnableTask **a6)
{
  int v9; // edi
  struct _ITEMIDLIST_RELATIVE **v10; // rax
  struct _ITEMIDLIST_RELATIVE **v11; // rbx

  v9 = -2147024882;
  *a6 = 0LL;
  v10 = (struct _ITEMIDLIST_RELATIVE **)DirectUI::HAllocAndZero((DirectUI *)0x70);
  v11 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 11) = 0;
    *((_DWORD *)v10 + 12) = 0;
    v10[7] = 0LL;
    *((_DWORD *)v10 + 16) = 0;
    v10[9] = 0LL;
    *((_DWORD *)v10 + 10) = 1;
    *v10 = (struct _ITEMIDLIST_RELATIVE *)&CExtractThumbnailTask::`vftable'{for `IRunnableTask'};
    v10[1] = (struct _ITEMIDLIST_RELATIVE *)&CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    v10[2] = (struct _ITEMIDLIST_RELATIVE *)&CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    v10[3] = (struct _ITEMIDLIST_RELATIVE *)&CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    v10[4] = (struct _ITEMIDLIST_RELATIVE *)&CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = SHILClone(Src, v11 + 9);
    if ( v9 >= 0 )
    {
      v11[10] = (struct _ITEMIDLIST_RELATIVE *)a2;
      v11[13] = a5;
      v11[11] = a3;
      *((_DWORD *)v11 + 24) = a4;
      v9 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE **, GUID *, struct IRunnableTask **))*v11)(
             v11,
             &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             a6);
    }
    (*((void (__fastcall **)(struct _ITEMIDLIST_RELATIVE **))*v11 + 2))(v11);
  }
  return (unsigned int)v9;
}
