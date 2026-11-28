/*
 * XREFs of ?_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@PEAPEAU2@@Z @ 0x18025C4F8
 * Callers:
 *     ?_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z @ 0x18025B84C (-_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z.c)
 * Callees:
 *     SHCreateLeafCondition @ 0x1800119A0 (SHCreateLeafCondition.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ICategoryDescription_SetFilterCondition@@YAJPEAUICategoryDescription@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180259630 (-ICategoryDescription_SetFilterCondition@@YAJPEAUICategoryDescription@@AEBU_tagpropertykey@@PEAU.c)
 *     ?_DoesConditionContainValue@@YAHPEAUICondition@@AEBUtagPROPVARIANT@@@Z @ 0x18025BDC4 (-_DoesConditionContainValue@@YAHPEAUICondition@@AEBUtagPROPVARIANT@@@Z.c)
 *     IFilterCondition_SetCondition @ 0x180522004 (IFilterCondition_SetCondition.c)
 *     SHCombineMultipleConditions @ 0x18052A870 (SHCombineMultipleConditions.c)
 */

__int64 __fastcall CDetailCategorizer::_UpdateCategoryForValue(
        CDetailCategorizer *this,
        struct ICategoryDescription *a2,
        const struct tagPROPVARIANT *a3,
        struct ICategoryDescription **a4)
{
  int v8; // esi
  const struct _tagpropertykey *v9; // rbx
  struct IFilterCondition *v10; // r15
  __int64 v11; // r14
  BOOL v13[2]; // [rsp+30h] [rbp-48h] BYREF
  struct IFilterCondition *v14; // [rsp+38h] [rbp-40h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h] BYREF
  struct ICondition *v16; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-28h] BYREF

  *a4 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct ICategoryDescription *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v15);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, struct ICondition **))(*(_QWORD *)v15 + 88LL))(v15, &v16);
    if ( v8 >= 0 )
    {
      if ( (unsigned int)_DoesConditionContainValue(v16, a3) )
      {
        v8 = 1;
      }
      else
      {
        v9 = (const struct _tagpropertykey *)((char *)this + 24);
        v8 = SHCreateLeafCondition(
               (int)this + 24,
               1,
               (int)a3,
               (__int64)&pvParam,
               (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               &v14);
        if ( v8 >= 0 )
        {
          v10 = v14;
          v17[0] = v16;
          v17[1] = v14;
          v8 = SHCombineMultipleConditions(1LL, v17, 2LL, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, v13);
          if ( v8 >= 0 )
          {
            v11 = *(_QWORD *)v13;
            v8 = IFilterCondition_SetCondition(v15, *(_QWORD *)v13, &v14);
            if ( v8 >= 0 )
            {
              v8 = ICategoryDescription_SetFilterCondition(a2, v9, v14, a4);
              (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v14 + 16LL))(v14);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
      ((void (__fastcall *)(struct ICondition *))v16->lpVtbl->Release)(v16);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v8;
}
