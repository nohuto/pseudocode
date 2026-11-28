/*
 * XREFs of ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x180207008
 * Callers:
 *     ?OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180208800 (-OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180208C90 (-OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x18020A7CC (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180032290 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F62A8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A6144 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1801C69B0 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateAndAddConditionToArray@CBaseCategorizer@@AEAAJPEBUtagPROPVARIANT@@PEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x18020A52C (-_CreateAndAddConditionToArray@CBaseCategorizer@@AEAAJPEBUtagPROPVARIANT@@PEAV-$CDPA@UICondition.c)
 */

__int64 __fastcall CBaseCategorizer::CreateUnspecifiedFilter(
        CBaseCategorizer *this,
        struct ICondition *a2,
        struct IFilterCondition **a3)
{
  int appended; // esi
  int v7; // eax
  struct ICondition ***v8; // rbx
  int v9; // r14d
  _DWORD *v10; // rax
  PVOID ItemPtr; // rax
  unsigned int v12; // r8d
  char *v13; // r8
  HDPA v14; // rdi
  struct _DPA *v15; // rcx
  HDPA hdpa; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v18[3]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[104]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  hdpa = 0LL;
  appended = -2147024882;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    v15 = hdpa;
LABEL_22:
    if ( v15 )
    {
      g_pfn_DPA_DestroyCallback(v15, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
    return (unsigned int)appended;
  }
  memset(v18, 0, sizeof(v18));
  v7 = CBaseCategorizer::_CreateAndAddConditionToArray(this, v18, &hdpa);
  v8 = (struct ICondition ***)hdpa;
  appended = v7;
  if ( v7 >= 0 )
  {
    LOWORD(v18[0]) = 1;
    appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, v18, &hdpa);
    if ( appended >= 0 )
    {
      LOWORD(v18[0]) = 8;
      appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, v18, &hdpa);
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
      v9 = 0;
      if ( appended >= 0 )
      {
        do
        {
          v10 = (_DWORD *)*((_QWORD *)this + 15);
          if ( v10 )
            LODWORD(v10) = *v10;
          if ( v9 >= (int)v10 )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), v9++);
          appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, ItemPtr, &hdpa);
        }
        while ( appended >= 0 );
        if ( appended >= 0 )
        {
          v12 = v8 ? *(_DWORD *)v8 : 0;
          appended = SHCombineMultipleConditions(
                       1u,
                       v8[1],
                       v12,
                       &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                       (void **)&hdpa);
          if ( appended >= 0 )
          {
            LoadStringW(*((HINSTANCE *)this + 17), *((_DWORD *)this + 37), Buffer, 100);
            v13 = (char *)this + 24;
            v14 = hdpa;
            appended = CFilterCondition::s_CreateInstance(
                         Buffer,
                         0LL,
                         (__int64)v13,
                         0,
                         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))hdpa,
                         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                         (void **)a3);
            (*(void (__fastcall **)(HDPA))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
      }
    }
  }
  if ( v8 )
  {
    g_pfn_DPA_DestroyCallback((HDPA)v8, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    v15 = 0LL;
    goto LABEL_22;
  }
  return (unsigned int)appended;
}
