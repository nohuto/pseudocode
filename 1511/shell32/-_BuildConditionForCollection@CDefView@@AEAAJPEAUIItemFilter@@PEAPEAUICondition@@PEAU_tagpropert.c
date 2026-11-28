/*
 * XREFs of ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x1800832E8
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x1800830D0 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006A8B8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x18006A8E4 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z @ 0x180115390 (-HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z.c)
 *     ?_AddConditionToDPA@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@PEAUIFilterCondition@@@Z @ 0x18014DFB0 (-_AddConditionToDPA@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICondit.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1802B1CCC (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 *     SHCombineMultipleConditions @ 0x18052A870 (SHCombineMultipleConditions.c)
 */

__int64 __fastcall CDefView::_BuildConditionForCollection(
        CDefView *this,
        struct IItemFilter *a2,
        struct ICondition **a3,
        struct _tagpropertykey *a4)
{
  int v8; // esi
  __int64 (__fastcall *v9)(CItemStoreFilter *__hidden, int, int *); // rbx
  __int64 (__fastcall *v10)(CItemStoreFilter *__hidden, int, int *); // rbx
  __int64 (__fastcall *v11)(CItemStoreFilter *__hidden, int, int *); // rbx
  __int64 (__fastcall *v12)(CItemStoreFilter *__hidden, int, int *); // rbx
  __int64 v13; // r8
  struct _DPA *v14; // rbx
  __int64 v16; // rcx
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, struct ICondition **); // rdi
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned int v21; // r14d
  __int64 v22; // rcx
  char v23; // al
  HDPA hdpa; // [rsp+30h] [rbp-39h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v25; // [rsp+38h] [rbp-31h] BYREF
  __int64 v26; // [rsp+58h] [rbp-11h] BYREF
  __int64 v27; // [rsp+60h] [rbp-9h] BYREF
  int v28; // [rsp+68h] [rbp-1h] BYREF

  *a3 = 0LL;
  hdpa = 0LL;
  *a4 = PKEY_Null;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 5) )
  {
    v8 = -2147024882;
    goto LABEL_24;
  }
  v8 = 0;
  v9 = *(__int64 (__fastcall **)(CItemStoreFilter *__hidden, int, int *))(*(_QWORD *)a2 + 24LL);
  if ( v9 == CItemStoreFilter::HasFilter )
    CItemStoreFilter::HasFilter(a2, 2, &v28);
  else
    v9(a2, 2, &v28);
  if ( !v28
    || (v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, 2LL, &v26),
        v8 >= 0)
    && (v8 = CDefView::_AddConditionToDPA(v19, &hdpa, v26),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26),
        v8 >= 0) )
  {
    v10 = *(__int64 (__fastcall **)(CItemStoreFilter *__hidden, int, int *))(*(_QWORD *)a2 + 24LL);
    if ( v10 == CItemStoreFilter::HasFilter )
      CItemStoreFilter::HasFilter(a2, 4, &v28);
    else
      v10(a2, 4, &v28);
    if ( v28 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v26);
      if ( v8 < 0 )
        goto LABEL_23;
      v8 = CDefView::_AddConditionToDPA(v16, &hdpa, v26);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    if ( v8 >= 0 )
    {
      v11 = *(__int64 (__fastcall **)(CItemStoreFilter *__hidden, int, int *))(*(_QWORD *)a2 + 24LL);
      if ( v11 == CItemStoreFilter::HasFilter )
        CItemStoreFilter::HasFilter(a2, 8, &v28);
      else
        v11(a2, 8, &v28);
      if ( v28 )
      {
        v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, struct _tagpropertykey *, __int64 *))(*(_QWORD *)a2 + 56LL))(
               a2,
               a4,
               &v26);
        if ( v8 < 0 )
          goto LABEL_23;
        if ( v26 )
        {
          v8 = CDefView::_AddConditionToDPA(v20, &hdpa, v26);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
      }
      if ( v8 >= 0 )
      {
        v12 = *(__int64 (__fastcall **)(CItemStoreFilter *__hidden, int, int *))(*(_QWORD *)a2 + 24LL);
        if ( v12 == CItemStoreFilter::HasFilter )
          CItemStoreFilter::HasFilter(a2, 1, &v28);
        else
          v12(a2, 1, &v28);
        if ( !v28 )
        {
LABEL_16:
          if ( v8 >= 0 )
          {
            if ( *((_DWORD *)this + 340) )
            {
              SHGetSetSettings(&v25, 1u, 0);
              v23 = (char)v25;
              *((_DWORD *)this + 200) &= ~0x10u;
              *((_DWORD *)this + 200) |= 16 * (v23 & 1);
              v8 = CDefView::_AddEnumFlagsCondition(this);
            }
            if ( v8 >= 0 )
            {
              v13 = hdpa ? *(unsigned int *)hdpa : 0LL;
              if ( (_DWORD)v13 )
              {
                if ( (_DWORD)v13 == 1 )
                {
                  Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, struct ICondition **))g_pfn_DPA_GetPtr(hdpa, 0LL);
                  v18 = (**Ptr)(Ptr, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a3);
                }
                else
                {
                  v18 = SHCombineMultipleConditions(
                          0LL,
                          *((_QWORD *)hdpa + 1),
                          v13,
                          &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                          a3);
                }
                v8 = v18;
              }
            }
          }
          goto LABEL_23;
        }
        v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v26);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 24LL))(v26, &v28);
          if ( v8 >= 0 )
          {
            v21 = 0;
            do
            {
              if ( v21 >= v28 )
                break;
              v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v26 + 32LL))(
                     v26,
                     v21,
                     &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                     &v27);
              if ( v8 >= 0 )
              {
                v8 = CDefView::_AddConditionToDPA(v22, &hdpa, v27);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
              }
              ++v21;
            }
            while ( v8 >= 0 );
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          goto LABEL_16;
        }
      }
    }
  }
LABEL_23:
  CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(&hdpa);
LABEL_24:
  v14 = hdpa;
  if ( hdpa && !IsProcessShutdownInProgress() )
  {
    g_pfn_DPA_DestroyCallback(v14, CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v8;
}
