/*
 * XREFs of ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x18050B89C
 * Callers:
 *     IUnknown_GetPropVariant @ 0x18003FD64 (IUnknown_GetPropVariant.c)
 * Callees:
 *     CMultipleValues_CreateInstance @ 0x180013E60 (CMultipleValues_CreateInstance.c)
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x18003FCC4 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180503D64 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180520D34 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 */

__int64 __fastcall _PropVariantFromFilterCondition(struct IFilterCondition *a1, struct tagPROPVARIANT *a2)
{
  int v4; // esi
  __int64 v5; // r15
  BOOL v6; // r14d
  __int64 v7; // rax
  struct ICondition *v9; // [rsp+20h] [rbp-59h] BYREF
  int v10; // [rsp+28h] [rbp-51h] BYREF
  void *v11; // [rsp+30h] [rbp-49h] BYREF
  struct ICondition *v12; // [rsp+38h] [rbp-41h] BYREF
  struct IEnumUnknown *v13; // [rsp+40h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-31h] BYREF
  struct _tagpropertykey v15; // [rsp+60h] [rbp-19h] BYREF
  struct _tagpropertykey v16; // [rsp+78h] [rbp-1h] BYREF

  *(_QWORD *)&a2->vt = 0LL;
  *(_OWORD *)&a2->decVal.Lo32 = 0uLL;
  v4 = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(*(_QWORD *)a1 + 88LL))(a1, &v9);
  if ( v4 >= 0 )
  {
    v4 = ((__int64 (__fastcall *)(struct ICondition *, int *))v9->lpVtbl->GetConditionType)(v9, &v10);
    if ( v4 >= 0 )
    {
      if ( v10 == 1 )
      {
        v4 = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct _tagpropertykey *))(*(_QWORD *)a1 + 80LL))(
               a1,
               &v15);
        if ( v4 >= 0 )
        {
          v5 = (int)IsMultiValueProperty(&v15);
          v4 = CMultipleValues_CreateInstance(0LL, (__int64)&v15, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v11);
          if ( v4 >= 0 )
          {
            v4 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))v9->lpVtbl->GetSubConditions)(
                   v9,
                   &GUID_00000100_0000_0000_c000_000000000046,
                   &v13);
            if ( v4 >= 0 )
            {
              v6 = 0;
              do
              {
                if ( v6
                  || (int)SHNextObjectFromEnumUnknown(v13, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v12) < 0 )
                {
                  break;
                }
                memset(&pvar, 0, sizeof(pvar));
                v4 = SHGetComparisonInfo(v12, &v16, 0LL, &pvar);
                if ( v4 >= 0 )
                {
                  if ( v16.pid == v15.pid )
                  {
                    v7 = *(_QWORD *)&v16.fmtid.Data1 - *(_QWORD *)&v15.fmtid.Data1;
                    if ( *(_QWORD *)&v16.fmtid.Data1 == *(_QWORD *)&v15.fmtid.Data1 )
                      v7 = *(_QWORD *)v16.fmtid.Data4 - *(_QWORD *)v15.fmtid.Data4;
                    if ( !v7 )
                    {
                      v6 = v5 == 0;
                      v4 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v11 + 72LL))(v11, &pvar);
                    }
                  }
                  PropVariantClear(&pvar);
                }
                ((void (__fastcall *)(struct ICondition *))v12->lpVtbl->Release)(v12);
              }
              while ( v4 >= 0 );
              ((void (__fastcall *)(struct IEnumUnknown *))v13->lpVtbl->Release)(v13);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *))(*(_QWORD *)v11 + 40LL))(v11, a2);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
      else if ( v10 == 3 )
      {
        v4 = SHGetComparisonInfo(v9, 0LL, 0LL, a2);
      }
      else
      {
        v4 = -2147467259;
      }
    }
    ((void (__fastcall *)(struct ICondition *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)v4;
}
