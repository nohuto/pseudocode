/*
 * XREFs of ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x1800B31A4
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x1800B301C (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z @ 0x180075130 (-HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z.c)
 *     ?DestroyCallback@?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@QEAAXP6AHPEAUICondition@@PEAX@Z1@Z @ 0x180091294 (-DestroyCallback@-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICondition@@@@@@QEAAXP6AHPEAU.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012C764 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?_AddConditionToDPA@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@PEAUIFilterCondition@@@Z @ 0x18013C474 (-_AddConditionToDPA@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICondit.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x180284A40 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x180287AE0 (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 */

__int64 __fastcall CDefView::_BuildConditionForCollection(
        CDefView *this,
        RTL_SRWLOCK *a2,
        struct ICondition **a3,
        struct _tagpropertykey *a4)
{
  int v8; // ebx
  __int64 (__fastcall *v9)(RTL_SRWLOCK *, char, int *); // rax
  __int64 (__fastcall *v10)(RTL_SRWLOCK *, char, int *); // rax
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, char, int *); // rax
  __int64 (__fastcall *v12)(RTL_SRWLOCK *, char, int *); // rax
  unsigned int v13; // r8d
  __int64 v15; // rcx
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, struct ICondition **); // rax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // edi
  __int64 v21; // rcx
  char v22; // al
  HDPA hdpa; // [rsp+30h] [rbp-50h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v24; // [rsp+38h] [rbp-48h] BYREF
  __int64 v25; // [rsp+58h] [rbp-28h] BYREF
  __int64 v26; // [rsp+60h] [rbp-20h] BYREF
  int v27; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0LL;
  hdpa = 0LL;
  *a4 = PKEY_Null;
  if ( (unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 5LL) )
  {
    v8 = 0;
    v9 = (__int64 (__fastcall *)(RTL_SRWLOCK *, char, int *))*((_QWORD *)a2->Ptr + 3);
    if ( v9 == CItemStoreFilter::HasFilter )
      CItemStoreFilter::HasFilter(a2, 2, &v27);
    else
      v9(a2, 2, &v27);
    if ( v27 )
    {
      v8 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64, __int64 *))a2->Ptr + 4))(a2, 2LL, &v25);
      if ( v8 < 0 )
        goto LABEL_23;
      v8 = CDefView::_AddConditionToDPA(v18, &hdpa, v25);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      if ( v8 < 0 )
        goto LABEL_23;
    }
    v10 = (__int64 (__fastcall *)(RTL_SRWLOCK *, char, int *))*((_QWORD *)a2->Ptr + 3);
    if ( v10 == CItemStoreFilter::HasFilter )
      CItemStoreFilter::HasFilter(a2, 4, &v27);
    else
      v10(a2, 4, &v27);
    if ( v27 )
    {
      v8 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 *))a2->Ptr + 6))(a2, &v25);
      if ( v8 < 0 )
        goto LABEL_23;
      v8 = CDefView::_AddConditionToDPA(v15, &hdpa, v25);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    if ( v8 >= 0 )
    {
      v11 = (__int64 (__fastcall *)(RTL_SRWLOCK *, char, int *))*((_QWORD *)a2->Ptr + 3);
      if ( v11 == CItemStoreFilter::HasFilter )
        CItemStoreFilter::HasFilter(a2, 8, &v27);
      else
        v11(a2, 8, &v27);
      if ( v27 )
      {
        v8 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, struct _tagpropertykey *, __int64 *))a2->Ptr + 7))(a2, a4, &v25);
        if ( v8 < 0 )
          goto LABEL_23;
        if ( v25 )
        {
          v8 = CDefView::_AddConditionToDPA(v19, &hdpa, v25);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
      }
      if ( v8 >= 0 )
      {
        v12 = (__int64 (__fastcall *)(RTL_SRWLOCK *, char, int *))*((_QWORD *)a2->Ptr + 3);
        if ( v12 == CItemStoreFilter::HasFilter )
          CItemStoreFilter::HasFilter(a2, 1, &v27);
        else
          v12(a2, 1, &v27);
        if ( !v27 )
        {
LABEL_16:
          if ( v8 >= 0 )
          {
            if ( *((_DWORD *)this + 340) )
            {
              SHGetSetSettings(&v24, 1u, 0);
              v22 = (char)v24;
              *((_DWORD *)this + 200) &= ~0x10u;
              *((_DWORD *)this + 200) |= 16 * (v22 & 1);
              v8 = CDefView::_AddEnumFlagsCondition(this);
            }
            if ( v8 >= 0 )
            {
              v13 = hdpa ? *(_DWORD *)hdpa : 0;
              if ( v13 )
              {
                if ( v13 == 1 )
                {
                  Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, struct ICondition **))g_pfn_DPA_GetPtr(hdpa, 0LL);
                  v17 = (**Ptr)(Ptr, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a3);
                }
                else
                {
                  v17 = SHCombineMultipleConditions(
                          CT_AND_CONDITION,
                          *((struct ICondition ***)hdpa + 1),
                          v13,
                          &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                          (void **)a3);
                }
                v8 = v17;
              }
            }
          }
          goto LABEL_23;
        }
        v8 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 *))a2->Ptr + 8))(a2, &v25);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 24LL))(v25, &v27);
          if ( v8 >= 0 )
          {
            v20 = 0;
            do
            {
              if ( v20 >= v27 )
                break;
              v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v25 + 32LL))(
                     v25,
                     v20,
                     &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                     &v26);
              if ( v8 >= 0 )
              {
                v8 = CDefView::_AddConditionToDPA(v21, &hdpa, v26);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
              }
              ++v20;
            }
            while ( v8 >= 0 );
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          goto LABEL_16;
        }
      }
    }
LABEL_23:
    CDPA<ICondition,CTContainer_PolicyUnOwned<ICondition>>::DestroyCallback(&hdpa);
    goto LABEL_24;
  }
  v8 = -2147024882;
LABEL_24:
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v8;
}
