/*
 * XREFs of ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x1802B96C0
 * Callers:
 *     CTypeListCategorizer_CreateInstance @ 0x1802BCB70 (CTypeListCategorizer_CreateInstance.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DestroyCallback@?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAAXP6AHPEAUIFilterCondition@@PEAX@Z1@Z @ 0x1802658D0 (-DestroyCallback@-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@Q.c)
 *     ?AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z @ 0x1802B79AC (-AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UtagENUMTYPE_MERGEITEM@@@@QEAAXP6AHPEAUtagENUMTYPE_MERGEITEM@@PEAX@Z1@Z @ 0x1802B8434 (-DestroyCallback@-$CDSA_Base@UtagENUMTYPE_MERGEITEM@@@@QEAAXP6AHPEAUtagENUMTYPE_MERGEITEM@@PEAX@.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x1802BB934 (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 *     ?_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP_ORDER@1@@Z @ 0x1802BBCDC (-_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV-$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KE.c)
 */

__int64 __fastcall CTypeListCategorizer::OnCreateStaticCategories(CTypeListCategorizer *this)
{
  int appended; // edi
  __int64 v3; // rbx
  LCID UserDefaultLCID; // eax
  struct _DSA *v5; // rbx
  int v6; // r15d
  int v7; // r14d
  struct IFilterCondition **ItemPtr; // rax
  HDSA hdsa; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v11; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h] BYREF

  CDPA<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::DestroyCallback((struct _DPA **)this + 19);
  appended = PSGetPropertyDescription(
               (const PROPERTYKEY *const)((char *)this + 24),
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &ppv);
  if ( appended >= 0 )
  {
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppv + 104LL))(ppv, (char *)this + 160);
    appended = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 **))ppv)(
                 ppv,
                 &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
                 &v11);
    if ( appended >= 0 )
    {
      v3 = *v11;
      UserDefaultLCID = GetUserDefaultLCID();
      appended = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, GUID *, __int64 *))(v3 + 32))(
                   v11,
                   UserDefaultLCID,
                   *((_QWORD *)this + 21),
                   0LL,
                   &GUID_a99400f4_3d84_4557_94ba_1242fb2cc9a6,
                   &v13);
      if ( appended >= 0 )
      {
        hdsa = 0LL;
        appended = CTypeListCategorizer::_EnumTypeList(this);
        if ( appended >= 0 )
        {
          appended = CTypeListCategorizer::_MergeDuplicates(this, &hdsa, *((_DWORD *)this + 36) != 1);
          if ( appended >= 0 )
          {
            v5 = hdsa;
            if ( hdsa )
              v6 = *(_DWORD *)hdsa;
            else
              v6 = 0;
            v7 = 0;
            do
            {
              if ( v7 >= v6 )
                break;
              ItemPtr = (struct IFilterCondition **)g_pfn_DSA_GetItemPtr(v5, v7++);
              appended = CFilterConditionCategorizer::AppendFilterCondition((HDPA *)this, ItemPtr[1]);
            }
            while ( appended >= 0 );
          }
          CDSA_Base<tagENUMTYPE_MERGEITEM>::DestroyCallback(&hdsa);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)appended;
}
