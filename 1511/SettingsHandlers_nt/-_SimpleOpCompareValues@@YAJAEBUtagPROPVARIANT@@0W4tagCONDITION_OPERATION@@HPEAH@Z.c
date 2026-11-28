/*
 * XREFs of ?_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1802593C4
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x18025797C (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     PropVariantClear_0 @ 0x18000EDD0 (PropVariantClear_0.c)
 *     ?_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180259354 (-_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z.c)
 */

__int64 __fastcall _SimpleOpCompareValues(
        PROPVARIANT *propvar2,
        PROPVARIANT *propvar1,
        enum tagCONDITION_OPERATION a3,
        int a4,
        int *a5)
{
  unsigned int v6; // ebx
  PROPVARIANT *v9; // rdi
  VARTYPE vt; // cx
  HRESULT v11; // eax
  PROPVARIANT *p_ppropvarDest; // r8
  int v13; // eax
  PROPVARIANT ppropvarDest; // [rsp+20h] [rbp-48h] BYREF

  v6 = 0;
  v9 = propvar1;
  *a5 = 0;
  vt = propvar1->vt;
  if ( propvar2->vt == propvar1->vt || propvar2->vt && vt )
  {
    memset(&ppropvarDest, 0, sizeof(ppropvarDest));
    if ( propvar2->vt != vt && propvar2->vt != 1 && vt != 1 )
    {
      if ( PropVariantChangeType(&ppropvarDest, propvar1, 0, propvar2->vt) < 0 )
      {
        v11 = PropVariantChangeType(&ppropvarDest, propvar2, 0, v9->vt);
        p_ppropvarDest = &ppropvarDest;
        if ( v11 < 0 )
          p_ppropvarDest = propvar2;
        propvar2 = p_ppropvarDest;
      }
      else
      {
        v9 = &ppropvarDest;
      }
    }
    v13 = PropVariantCompareEx(v9, propvar2, PVCU_DEFAULT, 0);
    v6 = _SimpleOpCompareResult(v13, a3, a4, a5);
    PropVariantClear_0(&ppropvarDest);
  }
  else
  {
    if ( a4 )
    {
      if ( a3 != COP_EQUAL )
        return v6;
      goto LABEL_8;
    }
    if ( a3 == COP_NOTEQUAL )
LABEL_8:
      *a5 = 1;
  }
  return v6;
}
