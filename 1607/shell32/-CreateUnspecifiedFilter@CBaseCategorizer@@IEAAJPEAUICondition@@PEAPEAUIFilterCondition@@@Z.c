/*
 * XREFs of ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x1802B80B4
 * Callers:
 *     ?OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1802B9880 (-OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802B9D40 (-OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x1802BB934 (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?DestroyCallback@?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@QEAAXP6AHPEAUICondition@@PEAX@Z1@Z @ 0x180091294 (-DestroyCallback@-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICondition@@@@@@QEAAXP6AHPEAU.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012C764 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18012C790 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18026895C (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x180284A40 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateAndAddConditionToArray@CBaseCategorizer@@AEAAJPEBUtagPROPVARIANT@@PEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1802BB688 (-_CreateAndAddConditionToArray@CBaseCategorizer@@AEAAJPEBUtagPROPVARIANT@@PEAV-$CDPA@UICondition.c)
 */

__int64 __fastcall CBaseCategorizer::CreateUnspecifiedFilter(
        CBaseCategorizer *this,
        struct ICondition *a2,
        struct IFilterCondition **a3)
{
  int appended; // edi
  int v7; // esi
  int *v8; // rax
  int v9; // eax
  PVOID ItemPtr; // rax
  unsigned int v11; // r8d
  char *v12; // r8
  void *v13; // rbx
  HDPA hdpa; // [rsp+40h] [rbp-C0h] BYREF
  void *v16; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+52h] [rbp-AEh]
  __int64 v19; // [rsp+5Ah] [rbp-A6h]
  int v20; // [rsp+62h] [rbp-9Eh]
  __int16 v21; // [rsp+66h] [rbp-9Ah]
  WCHAR Buffer[104]; // [rsp+70h] [rbp-90h] BYREF

  *a3 = 0LL;
  hdpa = 0LL;
  appended = -2147024882;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    v17 = 0;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0;
    v21 = 0;
    appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, &v17, &hdpa);
    if ( appended >= 0 )
    {
      v17 = 1;
      appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, &v17, &hdpa);
      if ( appended >= 0 )
      {
        v17 = 8;
        appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, &v17, &hdpa);
        if ( appended >= 0 )
        {
          if ( a2 )
          {
            appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         &hdpa,
                         a2);
            if ( appended >= 0 )
              ((void (__fastcall *)(struct ICondition *))a2->lpVtbl->AddRef)(a2);
          }
        }
        v7 = 0;
        if ( appended >= 0 )
        {
          do
          {
            v8 = (int *)*((_QWORD *)this + 15);
            if ( v8 )
              v9 = *v8;
            else
              v9 = 0;
            if ( v7 >= v9 )
              break;
            ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), v7++);
            appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, ItemPtr, &hdpa);
          }
          while ( appended >= 0 );
          if ( appended >= 0 )
          {
            v11 = hdpa ? *(_DWORD *)hdpa : 0;
            appended = SHCombineMultipleConditions(
                         CT_OR_CONDITION,
                         *((struct ICondition ***)hdpa + 1),
                         v11,
                         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         &v16);
            if ( appended >= 0 )
            {
              LoadStringW(*((HINSTANCE *)this + 17), *((_DWORD *)this + 37), Buffer, 100);
              v12 = (char *)this + 24;
              v13 = v16;
              appended = CFilterCondition::s_CreateInstance(
                           Buffer,
                           0LL,
                           (__int64)v12,
                           0,
                           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v16,
                           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                           (void **)a3);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
            }
          }
        }
      }
    }
    CDPA<ICondition,CTContainer_PolicyUnOwned<ICondition>>::DestroyCallback(&hdpa);
  }
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)appended;
}
