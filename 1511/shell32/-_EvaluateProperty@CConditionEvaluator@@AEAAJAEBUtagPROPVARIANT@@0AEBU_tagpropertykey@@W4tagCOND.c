/*
 * XREFs of ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x1805238C0
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180524180 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 * Callees:
 *     CMultipleValues_CreateInstance @ 0x180013E60 (CMultipleValues_CreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x180503EA0 (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     GetLocaleFromCondition @ 0x180521BBC (GetLocaleFromCondition.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x180522594 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x180523B8C (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 */

__int64 __fastcall CConditionEvaluator::_EvaluateProperty(
        CConditionEvaluator *this,
        const struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3,
        struct _tagpropertykey *a4,
        BOOL a5,
        struct ICondition *a6,
        int a7,
        int *a8,
        int *a9)
{
  int v12; // esi
  unsigned int InputLocale; // esi
  struct tagPROPVARIANT *p_pvar; // r8
  int v15; // r12d
  unsigned int v16; // r15d
  int *v17; // rbx
  int *v18; // rax
  unsigned int v20; // [rsp+80h] [rbp-61h] BYREF
  int v21; // [rsp+84h] [rbp-5Dh] BYREF
  int *v22; // [rsp+88h] [rbp-59h]
  PROPVARIANT *v23; // [rsp+90h] [rbp-51h]
  int *v24; // [rsp+98h] [rbp-49h]
  PROPERTYKEY *v25; // [rsp+A0h] [rbp-41h]
  LPVOID pv; // [rsp+A8h] [rbp-39h] BYREF
  void *v27; // [rsp+B0h] [rbp-31h] BYREF
  int v28; // [rsp+B8h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+C0h] [rbp-21h] BYREF

  v23 = (PROPVARIANT *)a2;
  v25 = a4;
  v24 = a8;
  v22 = a9;
  v12 = IsConditionBitwiseOperation(a6, (enum tagCONDITION_OPERATION)a5, (enum BITSSET *)&v21);
  if ( v12 >= 0 )
  {
    if ( (int)GetLocaleFromCondition(a6, (int *)&v20) >= 0 )
    {
      InputLocale = v20;
    }
    else
    {
      InputLocale = CConditionEvaluator::_GetInputLocale(this);
      v20 = InputLocale;
    }
    ((void (__fastcall *)(struct ICondition *, LPVOID *))a6->lpVtbl->GetValueType)(a6, &pv);
    if ( !PropVariantGetElementCount(a3) )
    {
      memset(&pvar, 0, sizeof(pvar));
      p_pvar = &pvar;
LABEL_9:
      v12 = CConditionEvaluator::FilterConditionCompareValues(
              this,
              v23,
              p_pvar,
              a4,
              (enum tagCONDITION_OPERATION)a5,
              *((_DWORD *)this + 6),
              *((_DWORD *)this + 7),
              *((struct IPropertyInfoProvider **)this + 4),
              a7,
              *((_QWORD *)this + 6),
              v21,
              (const WCHAR *)pv,
              InputLocale,
              a8,
              v22);
LABEL_25:
      CoTaskMemFree(pv);
      return (unsigned int)v12;
    }
    if ( (a3->vt & 0x3000) == 0 )
    {
      p_pvar = a3;
      goto LABEL_9;
    }
    v12 = CMultipleValues_CreateInstance(a3, (__int64)a4, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v27);
    if ( v12 < 0 )
      goto LABEL_25;
    v12 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v27 + 96LL))(v27, &v28);
    if ( v12 < 0 )
    {
LABEL_24:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
      goto LABEL_25;
    }
    v15 = 0;
    v16 = 0;
    while ( 1 )
    {
      if ( v15 || (int)v16 >= v28 )
        goto LABEL_24;
      v12 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v27 + 88LL))(v27, v16, &pvar);
      if ( v12 >= 0 )
        break;
LABEL_23:
      ++v16;
      if ( v12 < 0 )
        goto LABEL_24;
    }
    v17 = v24;
    v18 = 0LL;
    if ( !v16 )
      v18 = v22;
    v12 = CConditionEvaluator::FilterConditionCompareValues(
            this,
            v23,
            &pvar,
            v25,
            (enum tagCONDITION_OPERATION)a5,
            *((_DWORD *)this + 6),
            *((_DWORD *)this + 7),
            *((struct IPropertyInfoProvider **)this + 4),
            a7,
            *((_QWORD *)this + 6),
            v21,
            (const WCHAR *)pv,
            v20,
            v24,
            v18);
    if ( v12 < 0 )
    {
LABEL_22:
      PropVariantClear(&pvar);
      goto LABEL_23;
    }
    if ( *v17 )
    {
      if ( a7 )
      {
LABEL_21:
        v15 = 0;
        goto LABEL_22;
      }
    }
    else if ( !a7 )
    {
      goto LABEL_21;
    }
    v15 = 1;
    goto LABEL_22;
  }
  return (unsigned int)v12;
}
