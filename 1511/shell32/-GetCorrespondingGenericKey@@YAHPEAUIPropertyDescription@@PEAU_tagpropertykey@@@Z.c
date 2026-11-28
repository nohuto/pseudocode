/*
 * XREFs of ?GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z @ 0x1805202C4
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x18051FCA4 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetCorrespondingGenericKey(struct IPropertyDescription *a1, struct _tagpropertykey *a2)
{
  unsigned int v3; // esi
  unsigned int v4; // ecx
  DWORD v5; // eax
  __int16 v7; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( ((int (__fastcall *)(struct IPropertyDescription *, __int16 *))a1->lpVtbl->GetPropertyType)(a1, &v7) < 0 )
    return v3;
  v4 = v7 & 0xCFFF;
  if ( v4 > 0xE )
  {
    if ( (v7 & 0xCFFFu) < 0x10 )
      return v3;
    if ( (v7 & 0xCFFFu) > 0x13 )
    {
      if ( (v7 & 0xCFFFu) <= 0x15 )
        return v3;
      if ( (v7 & 0xCFFFu) > 0x17 )
      {
        if ( (v7 & 0xCFFFu) <= 0x1D )
          return v3;
        if ( (v7 & 0xCFFFu) <= 0x1F )
        {
LABEL_20:
          a2->fmtid = (GUID)PKEY_Generic_String;
          v5 = 12;
          goto LABEL_22;
        }
        if ( v4 != 64 )
          return v3;
LABEL_19:
        a2->fmtid = (GUID)PKEY_Generic_DateTime;
        v5 = 14;
        goto LABEL_22;
      }
    }
LABEL_21:
    a2->fmtid = (GUID)PKEY_Generic_Integer;
    v5 = 13;
    goto LABEL_22;
  }
  if ( v4 == 14 )
    goto LABEL_21;
  if ( (v7 & 0xCFFFu) < 2 )
    return v3;
  if ( (v7 & 0xCFFFu) <= 3 )
    goto LABEL_21;
  if ( (v7 & 0xCFFFu) <= 5 )
  {
    a2->fmtid = (GUID)PKEY_Generic_FloatingPoint;
    v5 = 16;
    goto LABEL_22;
  }
  switch ( v4 )
  {
    case 7u:
      goto LABEL_19;
    case 8u:
      goto LABEL_20;
    case 0xBu:
      a2->fmtid = (GUID)PKEY_Generic_Boolean;
      v5 = 15;
LABEL_22:
      a2->pid = v5;
      return 1;
  }
  return v3;
}
