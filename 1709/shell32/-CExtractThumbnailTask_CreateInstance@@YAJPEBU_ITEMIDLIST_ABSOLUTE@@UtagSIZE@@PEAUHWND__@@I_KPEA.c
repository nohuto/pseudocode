/*
 * XREFs of ?CExtractThumbnailTask_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PEAUHWND__@@I_KPEAPEAUIRunnableTask@@@Z @ 0x18028B640
 * Callers:
 *     ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x18028C330 (-GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractThumbnailTask_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        struct tagSIZE a2,
        struct _ITEMIDLIST_RELATIVE *a3,
        int a4,
        struct _ITEMIDLIST_RELATIVE *a5,
        struct IRunnableTask **a6)
{
  int v10; // esi
  struct _ITEMIDLIST_RELATIVE **v11; // rax
  struct _ITEMIDLIST_RELATIVE **v12; // rdi

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = (struct _ITEMIDLIST_RELATIVE **)DirectUI::HAllocAndZero((DirectUI *)0x70);
  v12 = v11;
  if ( v11 )
  {
    *((_DWORD *)v11 + 11) = 0;
    *((_DWORD *)v11 + 12) = 0;
    v11[7] = 0LL;
    *((_DWORD *)v11 + 16) = 0;
    v11[9] = 0LL;
    *((_DWORD *)v11 + 10) = 1;
    *v11 = (struct _ITEMIDLIST_RELATIVE *)&CExtractThumbnailTask::`vftable'{for `IRunnableTask'};
    v11[1] = (struct _ITEMIDLIST_RELATIVE *)&CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    v11[2] = (struct _ITEMIDLIST_RELATIVE *)&CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    v11[3] = (struct _ITEMIDLIST_RELATIVE *)&CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    v11[4] = (struct _ITEMIDLIST_RELATIVE *)&CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v10 = SHILClone(Src, v12 + 9);
    if ( v10 >= 0 )
    {
      v12[13] = a5;
      v12[10] = (struct _ITEMIDLIST_RELATIVE *)a2;
      v12[11] = a3;
      *((_DWORD *)v12 + 24) = a4;
      v10 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE **, GUID *, struct IRunnableTask **))*v12)(
              v12,
              &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
              a6);
    }
    (*((void (__fastcall **)(struct _ITEMIDLIST_RELATIVE **))*v12 + 2))(v12);
  }
  return (unsigned int)v10;
}
