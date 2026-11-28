/*
 * XREFs of ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18028F7B8
 * Callers:
 *     ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x18028EF7C (-_ApplyFilters@CFilterControl@@AEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012C764 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DestroyCallback@?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAAXP6AHPEAUIFilterCondition@@PEAX@Z1@Z @ 0x1802658D0 (-DestroyCallback@-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@Q.c)
 *     ?SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFilterCondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18028EB80 (-SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFi.c)
 *     ?_GetCheckedCount@CFilterControl@@AEAAIXZ @ 0x18028F4E4 (-_GetCheckedCount@CFilterControl@@AEAAIXZ.c)
 *     ?_GetCheckedFilters@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@@Z @ 0x18028F5BC (-_GetCheckedFilters@CFilterControl@@AEAAJPEAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOw.c)
 *     ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z @ 0x18028F920 (-_GetOrFilterName@CFilterControl@@AEAAJPEAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwne.c)
 */

__int64 __fastcall CFilterControl::_GetFilterForCheckedItems(CFilterControl *this, struct IFilterCondition **a2)
{
  int CheckedFilters; // ebx
  int CheckedCount; // eax
  unsigned int v6; // edi
  IUnknown *Ptr; // rax
  enum tagCONDITION_TYPE v8; // r8d
  const struct _GUID *v10; // [rsp+28h] [rbp-38h]
  HDPA hdpa; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  CheckedFilters = 0;
  CheckedCount = CFilterControl::_GetCheckedCount(this);
  if ( !CheckedCount )
    return (unsigned int)CheckedFilters;
  hdpa = 0LL;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, CheckedCount) )
  {
    CheckedFilters = -2147024882;
    goto LABEL_15;
  }
  CheckedFilters = CFilterControl::_GetCheckedFilters((__int64)this, &hdpa);
  if ( CheckedFilters >= 0 )
  {
    if ( hdpa )
      v6 = *(_DWORD *)hdpa;
    else
      v6 = 0;
    ppunk = 0LL;
    if ( v6 == 1 )
    {
      Ptr = (IUnknown *)g_pfn_DPA_GetPtr(hdpa, 0LL);
      IUnknown_Set(&ppunk, Ptr);
      goto LABEL_12;
    }
    CheckedFilters = CFilterControl::_GetOrFilterName(hdpa, &hdpa, &pv);
    if ( CheckedFilters >= 0 )
    {
      CheckedFilters = SHCombineMultipleFilterConditions(
                         (OLECHAR *)pv,
                         (const struct _tagpropertykey *)((char *)this + 112),
                         v8,
                         v6,
                         *((struct IFilterCondition ***)hdpa + 1),
                         v10,
                         (void **)&ppunk);
      CoTaskMemFree(pv);
LABEL_12:
      if ( CheckedFilters >= 0 )
      {
        CheckedFilters = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFilterCondition **))ppunk->lpVtbl->QueryInterface)(
                           ppunk,
                           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                           a2);
        ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
      }
    }
  }
  CDPA<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::DestroyCallback(&hdpa);
LABEL_15:
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)CheckedFilters;
}
