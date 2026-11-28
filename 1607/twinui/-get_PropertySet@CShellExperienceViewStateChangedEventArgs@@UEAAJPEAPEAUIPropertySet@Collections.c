/*
 * XREFs of ?get_PropertySet@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180117100
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180110CFC (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChang.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::get_PropertySet(
        CShellExperienceViewStateChangedEventArgs *this,
        struct Windows::Foundation::Collections::IPropertySet **a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 4);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *a2 = (struct Windows::Foundation::Collections::IPropertySet *)*((_QWORD *)this + 4);
  return 0LL;
}
