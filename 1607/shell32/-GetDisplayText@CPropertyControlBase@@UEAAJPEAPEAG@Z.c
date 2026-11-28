/*
 * XREFs of ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x18011EB00
 * Callers:
 *     ?v_DrawContent@CPropertyControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18000E410 (-v_DrawContent@CPropertyControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z @ 0x180121068 (-_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z.c)
 *     ?GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z @ 0x180335120 (-GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?v_GetValue@CStaticPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000E0D0 (-v_GetValue@CStaticPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F7B0 (-v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CPropertyValue@@UEAAKXZ @ 0x1801209E0 (-Release@CPropertyValue@@UEAAKXZ.c)
 *     ?GetValue@CPropertyValue@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180120A40 (-GetValue@CPropertyValue@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177290 (-v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CPinPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177930 (-v_GetValue@CPinPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::GetDisplayText(CPropertyControlBase *this, unsigned __int16 **a2)
{
  CIconListControl *v3; // rcx
  int (*v5)(CIconListControl *__hidden, const struct _GUID *, void **); // rax
  int Value; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v9)(CPropertyValue *__hidden, struct tagPROPVARIANT *); // rax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  HRESULT v13; // eax
  void (*v14)(void); // rax
  CPropertyValue *v15; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF

  *a2 = 0LL;
  v15 = 0LL;
  v3 = (CPropertyControlBase *)((char *)this - 72);
  v5 = *(int (**)(CIconListControl *__hidden, const struct _GUID *, void **))(*(_QWORD *)v3 + 128LL);
  if ( v5 == CIconListControl::v_GetValue )
  {
    Value = CIconListControl::v_GetValue(v3, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v15);
  }
  else if ( (char *)v5 == (char *)CStaticPropertyControl::v_GetValue )
  {
    Value = CStaticPropertyControl::v_GetValue(v3, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v15);
  }
  else if ( v5 == CPathPropertyControl::v_GetValue )
  {
    Value = CPathPropertyControl::v_GetValue(v3, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v15);
  }
  else if ( v5 == CPinPropertyControl::v_GetValue )
  {
    Value = CPinPropertyControl::v_GetValue(v3, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v15);
  }
  else
  {
    Value = ((__int64 (__fastcall *)(CIconListControl *, GUID *, CPropertyValue **))v5)(
              v3,
              &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
              &v15);
  }
  v7 = Value;
  if ( Value >= 0 )
  {
    v9 = *(__int64 (__fastcall **)(CPropertyValue *__hidden, struct tagPROPVARIANT *))(*(_QWORD *)v15 + 40LL);
    v10 = v9 == CPropertyValue::GetValue ? CPropertyValue::GetValue(v15, &pvar) : v9(v15, &pvar);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v11 = *((_QWORD *)this + 2);
      if ( v11 )
      {
        v12 = *((unsigned int *)this + 17);
        if ( (*((_BYTE *)this + 72) & 8) != 0 )
          LODWORD(v12) = v12 | 0x800;
        v13 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, __int64, unsigned __int16 **))(*(_QWORD *)v11 + 176LL))(
                v11,
                &pvar,
                v12,
                a2);
      }
      else
      {
        v13 = PropVariantToStringAlloc(&pvar, a2);
      }
      v7 = v13;
      PropVariantClear(&pvar);
    }
  }
  if ( v15 )
  {
    v14 = *(void (**)(void))(*(_QWORD *)v15 + 16LL);
    if ( (char *)v14 == (char *)CPropertyValue::Release )
      CPropertyValue::Release(v15);
    else
      v14();
  }
  return v7;
}
