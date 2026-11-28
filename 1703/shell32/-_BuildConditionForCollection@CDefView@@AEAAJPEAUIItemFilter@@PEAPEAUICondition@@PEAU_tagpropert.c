/*
 * XREFs of ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x180040DC4
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x180040C44 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180032290 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z @ 0x180042410 (-HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     SHGetSetSettings @ 0x1800CE880 (SHGetSetSettings.c)
 *     ?_AddConditionToDPA@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@PEAUIFilterCondition@@@Z @ 0x1800F6240 (-_AddConditionToDPA@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICondit.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1801C69B0 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1801CA8DC (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 */

__int64 __fastcall CDefView::_BuildConditionForCollection(
        CDefView *this,
        struct IItemFilter *a2,
        struct ICondition **a3,
        struct _tagpropertykey *a4)
{
  int v8; // edi
  __int64 (__fastcall *v9)(CItemStoreFilter *__hidden, int, int *); // rax
  __int64 (__fastcall *v10)(CItemStoreFilter *__hidden, int, int *); // rax
  __int64 (__fastcall *v11)(CItemStoreFilter *__hidden, int, int *); // rax
  __int64 (__fastcall *v12)(CItemStoreFilter *__hidden, int, int *); // rax
  struct _DPA *v13; // rbx
  unsigned int v14; // r8d
  struct _DPA *v15; // rcx
  __int64 v17; // rcx
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, struct ICondition **); // rax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int v22; // ebx
  __int64 v23; // rcx
  char v24; // al
  HDPA hdpa; // [rsp+30h] [rbp-50h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v26; // [rsp+38h] [rbp-48h] BYREF
  __int64 v27; // [rsp+58h] [rbp-28h] BYREF
  __int64 v28; // [rsp+60h] [rbp-20h] BYREF
  int v29; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0LL;
  hdpa = 0LL;
  *a4 = PKEY_Null;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 5) )
  {
    v15 = hdpa;
    v8 = -2147024882;
    goto LABEL_25;
  }
  v8 = 0;
  v9 = *(__int64 (__fastcall **)(CItemStoreFilter *__hidden, int, int *))(*(_QWORD *)a2 + 24LL);
  if ( v9 == CItemStoreFilter::HasFilter )
    CItemStoreFilter::HasFilter(a2, 2, &v29);
  else
    v9(a2, 2, &v29);
  if ( v29 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, 2LL, &v27);
    if ( v8 < 0 )
      goto LABEL_33;
    v8 = CDefView::_AddConditionToDPA(v20, &hdpa, v27);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    if ( v8 < 0 )
      goto LABEL_33;
  }
  v10 = *(__int64 (__fastcall **)(CItemStoreFilter *__hidden, int, int *))(*(_QWORD *)a2 + 24LL);
  if ( v10 == CItemStoreFilter::HasFilter )
    CItemStoreFilter::HasFilter(a2, 4, &v29);
  else
    v10(a2, 4, &v29);
  if ( v29 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v27);
    if ( v8 < 0 )
      goto LABEL_33;
    v8 = CDefView::_AddConditionToDPA(v17, &hdpa, v27);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  if ( v8 >= 0 )
  {
    v11 = *(__int64 (__fastcall **)(CItemStoreFilter *__hidden, int, int *))(*(_QWORD *)a2 + 24LL);
    if ( v11 == CItemStoreFilter::HasFilter )
      CItemStoreFilter::HasFilter(a2, 8, &v29);
    else
      v11(a2, 8, &v29);
    if ( v29 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, struct _tagpropertykey *, __int64 *))(*(_QWORD *)a2 + 56LL))(
             a2,
             a4,
             &v27);
      if ( v8 < 0 )
        goto LABEL_33;
      if ( v27 )
      {
        v8 = CDefView::_AddConditionToDPA(v21, &hdpa, v27);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
    if ( v8 >= 0 )
    {
      v12 = *(__int64 (__fastcall **)(CItemStoreFilter *__hidden, int, int *))(*(_QWORD *)a2 + 24LL);
      if ( v12 == CItemStoreFilter::HasFilter )
        CItemStoreFilter::HasFilter(a2, 1, &v29);
      else
        v12(a2, 1, &v29);
      if ( v29 )
      {
        v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v27);
        if ( v8 < 0 )
          goto LABEL_33;
        v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 24LL))(v27, &v29);
        if ( v8 >= 0 )
        {
          v22 = 0;
          do
          {
            if ( v22 >= v29 )
              break;
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v27 + 32LL))(
                   v27,
                   v22,
                   &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                   &v28);
            if ( v8 >= 0 )
            {
              v8 = CDefView::_AddConditionToDPA(v23, &hdpa, v28);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
            }
            ++v22;
          }
          while ( v8 >= 0 );
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
      if ( v8 >= 0 )
      {
        if ( *((_DWORD *)this + 340) )
        {
          SHGetSetSettings(&v26, 1u, 0);
          v24 = (char)v26;
          *((_DWORD *)this + 200) &= ~0x10u;
          *((_DWORD *)this + 200) |= 16 * (v24 & 1);
          v8 = CDefView::_AddEnumFlagsCondition(this);
        }
        if ( v8 >= 0 )
        {
          v13 = hdpa;
          if ( hdpa )
            v14 = *(_DWORD *)hdpa;
          else
            v14 = 0;
          if ( v14 )
          {
            if ( v14 == 1 )
            {
              Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, struct ICondition **))g_pfn_DPA_GetPtr(hdpa, 0LL);
              v19 = (**Ptr)(Ptr, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a3);
            }
            else
            {
              v19 = SHCombineMultipleConditions(
                      CT_AND_CONDITION,
                      *((struct ICondition ***)hdpa + 1),
                      v14,
                      &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                      (void **)a3);
            }
            v8 = v19;
          }
          goto LABEL_23;
        }
      }
    }
  }
LABEL_33:
  v13 = hdpa;
LABEL_23:
  if ( !v13 )
    return (unsigned int)v8;
  g_pfn_DPA_DestroyCallback(v13, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  v15 = 0LL;
LABEL_25:
  if ( v15 )
  {
    g_pfn_DPA_DestroyCallback(v15, CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v8;
}
