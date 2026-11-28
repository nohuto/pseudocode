/*
 * XREFs of ?_AddPropertiesFromPropListToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@@Z @ 0x1803A5FC8
 * Callers:
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x1803A73A8 (-_PropertiesToUI@CSummaryPage@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z @ 0x1803A6120 (-_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@.c)
 */

__int64 __fastcall CSummaryPage::_AddPropertiesFromPropListToUI(CSummaryPage *this, struct IPropertyProvider *a2)
{
  int v4; // r14d
  unsigned int i; // esi
  struct IPropertyDescription *v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v10[24]; // [rsp+38h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, GUID *, __int64 *))(**((_QWORD **)this + 8) + 40LL))(
         *((_QWORD *)this + 8),
         &PKEY_PropList_FullDetails,
         &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
         &v8);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v9);
    if ( v4 >= 0 )
    {
      for ( i = 0; i < v9; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IPropertyDescription **))(*(_QWORD *)v8 + 32LL))(
               v8,
               i,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v7) >= 0 )
        {
          if ( ((int (__fastcall *)(struct IPropertyDescription *, _BYTE *))v7->lpVtbl->GetPropertyKey)(v7, v10) >= 0 )
            CSummaryPage::_AddPropertyDescriptionToUI(this, a2, v7);
          ((void (__fastcall *)(struct IPropertyDescription *))v7->lpVtbl->Release)(v7);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
