/*
 * XREFs of ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801868E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z @ 0x18019E654 (-CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x1801A0ADC (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 *     ?_FormatDisplayText@CCalendarControl@@AEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@1PEAPEAG@Z @ 0x1801A0D98 (-_FormatDisplayText@CCalendarControl@@AEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@1PEAPEAG@Z.c)
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801A1204 (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x1801A12DC (-_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z.c)
 *     ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A136C (-_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A1BB4 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     CreateSimplePropertyChangeFromUnknown @ 0x18024052C (CreateSimplePropertyChangeFromUnknown.c)
 */

__int64 __fastcall CCalendarControl::v_GetValue(CCalendarControl *this, const struct _GUID *a2, void **a3)
{
  int PropertyValue; // ebx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  PROPVARIANT *p_propvar; // rcx
  __int64 v12; // rax
  const struct _tagpropertykey *v13; // rdx
  enum tagCONDITION_OPERATION v14; // edx
  enum tagCONDITION_OPERATION v15; // r9d
  void *v17; // [rsp+40h] [rbp-39h] BYREF
  struct ICondition *v18; // [rsp+48h] [rbp-31h] BYREF
  FILETIME pftOut; // [rsp+50h] [rbp-29h] BYREF
  PROPVARIANT propvar; // [rsp+58h] [rbp-21h] BYREF
  struct _tagpropertykey v21; // [rsp+70h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+88h] [rbp+Fh] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McTemplateU0((__int64)this, (__int64)&Properties_CalendarControl_GetValue_Start);
  *a3 = 0LL;
  PropertyValue = -2147467262;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v7 )
  {
    PropertyValue = CCalendarControl::_GetPropertyValue(this, a2, a3);
    goto LABEL_32;
  }
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data4;
  if ( !v8 )
  {
    memset(&propvar, 0, sizeof(propvar));
    PropertyValue = CCalendarControl::_GetPropVariant(this, &propvar);
    if ( PropertyValue < 0 )
      goto LABEL_32;
    if ( PropVariantGetElementCount(&propvar) != 1 || PropVariantToFileTime(&propvar, 1, &pftOut) < 0 )
      goto LABEL_16;
    v9 = *((_QWORD *)this + 11);
    memset(&v21, 0, sizeof(v21));
    if ( v9 )
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v9 + 24LL))(v9, &v21);
    PropertyValue = CApplyDateChange_CreateInstance(&v21, pftOut, a2, a3);
    if ( PropertyValue < 0 )
    {
LABEL_16:
      PropertyValue = CCalendarControl::_GetPropertyValue(this, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v17);
      if ( PropertyValue >= 0 )
      {
        PropertyValue = CreateSimplePropertyChangeFromUnknown(v10, v17, a2, a3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    p_propvar = &propvar;
    goto LABEL_31;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilterCondition.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilterCondition.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilterCondition.Data4;
  if ( !v12 && *((_DWORD *)this + 34) > 1u )
  {
    if ( *((_QWORD *)this + 11) )
    {
      memset(&propvar, 0, sizeof(propvar));
      memset(&pvar, 0, sizeof(pvar));
      PropertyValue = CCalendarControl::_GetPropVariantRange(this, &propvar, &pvar, (int *)&v17);
      if ( PropertyValue >= 0 )
      {
        PropertyValue = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 11) + 24LL))(
                          *((_QWORD *)this + 11),
                          &v21);
        if ( PropertyValue >= 0 )
        {
          PropertyValue = CCalendarControl::_FormatDisplayText(this, v13, &propvar, &pvar, (unsigned __int16 **)&pftOut);
          if ( PropertyValue >= 0 )
          {
            PropertyValue = _CreateDateTimeConditionRange(&v21, v14, &propvar, v15, &pvar, (int)v17, &v18);
            if ( PropertyValue >= 0 )
            {
              PropertyValue = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))CFilterCondition::s_CreateInstance)(
                                pftOut,
                                0LL,
                                &v21,
                                4LL,
                                v18,
                                a2,
                                a3);
              ((void (__fastcall *)(struct ICondition *))v18->lpVtbl->Release)(v18);
            }
            CoTaskMemFree(*(LPVOID *)&pftOut);
          }
        }
        PropVariantClear(&propvar);
        p_propvar = &pvar;
LABEL_31:
        PropVariantClear(p_propvar);
      }
    }
  }
LABEL_32:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McTemplateU0((__int64)this, (__int64)&Properties_CalendarControl_GetValue_Stop);
  return (unsigned int)PropertyValue;
}
