/*
 * XREFs of ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18028CA14
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18028EEF0 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180286CEC (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1802881B8 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x18028A840 (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x18028CEA4 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     GetLocaleFromCondition @ 0x1802C7878 (GetLocaleFromCondition.c)
 */

__int64 __fastcall CConditionEvaluator::_EvaluateProperty(
        CConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3,
        struct _tagpropertykey *a4,
        tagCONDITION_OPERATION a5,
        struct ICondition *a6,
        int a7,
        int *a8,
        int *a9)
{
  int v12; // ebx
  unsigned int InputLocale; // r12d
  const struct _GUID *v14; // r8
  int v15; // r14d
  struct tagPROPVARIANT *p_pvar; // r8
  signed int v17; // esi
  int *v18; // rax
  int v20; // [rsp+88h] [rbp-21h] BYREF
  signed int v21; // [rsp+8Ch] [rbp-1Dh] BYREF
  LPVOID pv; // [rsp+90h] [rbp-19h] BYREF
  void *v23; // [rsp+98h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-9h] BYREF

  v12 = IsConditionBitwiseOperation(a6, a5, (enum BITSSET *)&v20);
  if ( v12 >= 0 )
  {
    if ( (int)GetLocaleFromCondition(a6, &v21) >= 0 )
      InputLocale = v21;
    else
      InputLocale = CConditionEvaluator::_GetInputLocale(this);
    ((void (__fastcall *)(struct ICondition *, LPVOID *))a6->lpVtbl->GetValueType)(a6, &pv);
    v15 = 0;
    if ( !PropVariantGetElementCount(a3) )
    {
      memset(&pvar, 0, sizeof(pvar));
      p_pvar = &pvar;
LABEL_9:
      v12 = CConditionEvaluator::FilterConditionCompareValues(
              this,
              a2,
              p_pvar,
              a4,
              a5,
              *((_DWORD *)this + 6),
              *((_DWORD *)this + 7),
              *((struct IPropertyInfoProvider **)this + 4),
              a7,
              *((_QWORD *)this + 6),
              v20,
              (const WCHAR *)pv,
              InputLocale,
              a8,
              a9);
LABEL_25:
      CoTaskMemFree(pv);
      return (unsigned int)v12;
    }
    if ( (a3->vt & 0x3000) == 0 )
    {
      p_pvar = a3;
      goto LABEL_9;
    }
    v12 = CMultipleValues_CreateInstance(a3, a4, v14, &v23);
    if ( v12 < 0 )
      goto LABEL_25;
    v12 = (*(__int64 (__fastcall **)(void *, signed int *))(*(_QWORD *)v23 + 96LL))(v23, &v21);
    if ( v12 < 0 )
    {
LABEL_24:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
      goto LABEL_25;
    }
    v17 = 0;
    while ( 1 )
    {
      if ( v15 || v17 >= v21 )
        goto LABEL_24;
      v12 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v23 + 88LL))(
              v23,
              (unsigned int)v17,
              &pvar);
      if ( v12 >= 0 )
        break;
LABEL_23:
      ++v17;
      if ( v12 < 0 )
        goto LABEL_24;
    }
    v18 = 0LL;
    if ( !v17 )
      v18 = a9;
    v12 = CConditionEvaluator::FilterConditionCompareValues(
            this,
            a2,
            &pvar,
            a4,
            a5,
            *((_DWORD *)this + 6),
            *((_DWORD *)this + 7),
            *((struct IPropertyInfoProvider **)this + 4),
            a7,
            *((_QWORD *)this + 6),
            v20,
            (const WCHAR *)pv,
            InputLocale,
            a8,
            v18);
    if ( v12 < 0 )
    {
LABEL_22:
      PropVariantClear(&pvar);
      goto LABEL_23;
    }
    if ( *a8 )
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
