/*
 * XREFs of ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x1802BB934
 * Callers:
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x1802B96C0 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1801268E0 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x1802B80B4 (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UtagENUMTYPE_MERGEITEM@@@@QEAAXP6AHPEAUtagENUMTYPE_MERGEITEM@@PEAX@Z1@Z @ 0x1802B8434 (-DestroyCallback@-$CDSA_Base@UtagENUMTYPE_MERGEITEM@@@@QEAAXP6AHPEAUtagENUMTYPE_MERGEITEM@@PEAX@.c)
 */

__int64 __fastcall CTypeListCategorizer::_EnumTypeList(CBaseCategorizer *this, __int64 *a2, HDSA *a3)
{
  HDSA v6; // rax
  int appended; // ebx
  void *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // esi
  __int64 v11; // rax
  void *v12; // rcx
  LPVOID v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h]
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  struct IFilterCondition *v18; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+58h] [rbp-18h]
  int cItemGrow; // [rsp+60h] [rbp-10h] BYREF

  if ( (*(int (__fastcall **)(__int64 *, int *))(*a2 + 24))(a2, &cItemGrow) >= 0 && cItemGrow )
  {
    v6 = g_pfn_DSA_Create(24, cItemGrow);
    *a3 = v6;
    if ( v6 )
    {
      appended = CBaseCategorizer::CreateUnspecifiedFilter(this, 0LL, &v18);
      if ( appended >= 0 )
      {
        v19 = -10;
        appended = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, LPVOID *))(*(_QWORD *)v18 + 64LL))(
                     v18,
                     0LL,
                     &pv);
        if ( appended >= 0 )
        {
          appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(a3, &pv);
          if ( appended < 0 )
          {
            v8 = pv;
          }
          else
          {
            v18 = 0LL;
            v8 = 0LL;
            pv = 0LL;
          }
          CoTaskMemFree(v8);
          SafeRelease<IShellItemArray>((__int64 *)&v18);
        }
      }
      v9 = 0LL;
      if ( appended < 0 )
        goto LABEL_22;
      do
      {
        if ( (unsigned int)v9 >= cItemGrow )
          break;
        v10 = v9 + 1;
        v16 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        v11 = *a2;
        v16 = (unsigned int)(v9 + 1);
        appended = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v11 + 40))(
                     a2,
                     v9,
                     &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                     &v15);
        if ( appended >= 0 )
        {
          appended = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v15 + 64LL))(v15, 0LL, &v14);
          if ( appended >= 0 )
          {
            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(a3, &v14);
            if ( appended < 0 )
            {
              v12 = v14;
            }
            else
            {
              v15 = 0LL;
              v12 = 0LL;
              v14 = 0LL;
            }
            CoTaskMemFree(v12);
          }
          SafeRelease<IShellItemArray>(&v15);
        }
        v9 = v10;
      }
      while ( appended >= 0 );
      if ( appended < 0 )
LABEL_22:
        CDSA_Base<tagENUMTYPE_MERGEITEM>::DestroyCallback(a3);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)appended;
}
