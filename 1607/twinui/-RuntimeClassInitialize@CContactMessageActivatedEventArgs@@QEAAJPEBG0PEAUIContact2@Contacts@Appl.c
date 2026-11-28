/*
 * XREFs of ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x1805B147C
 * Callers:
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x180334C4C (--$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Applicatio.c)
 *     ??$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x180334E30 (--$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@Applica.c)
 *     ??$MakeAndInitialize@VCContactPostActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x180334EF8 (--$MakeAndInitialize@VCContactPostActivatedEventArgs@@UIActivatedEventArgs@Activation@Applicatio.c)
 *     ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x180334FC0 (--$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Appli.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180270D54 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall CContactMessageActivatedEventArgs::RuntimeClassInitialize(
        CContactMessageActivatedEventArgs *this,
        const WCHAR *a2,
        const WCHAR *a3,
        IUnknown *a4)
{
  __int64 v6; // rcx
  HRESULT AgileReference; // ebx
  IAgileReference *v8; // rcx
  BOOL IsStringEmpty; // eax
  unsigned __int32 v10; // ecx
  const WCHAR *v12; // [rsp+48h] [rbp+10h] BYREF
  const WCHAR *v13; // [rsp+50h] [rbp+18h] BYREF
  IAgileReference *ppAgileReference; // [rsp+58h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  if ( !a4 )
    goto LABEL_10;
  v6 = *((_QWORD *)this + 20);
  if ( v6 )
  {
    *((_QWORD *)this + 20) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
                     a4,
                     &ppAgileReference);
  if ( AgileReference < 0 )
  {
    v8 = ppAgileReference;
  }
  else
  {
    v8 = (IAgileReference *)*((_QWORD *)this + 20);
    *((_QWORD *)this + 20) = ppAgileReference;
  }
  if ( v8 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
  }
  if ( AgileReference >= 0 )
  {
LABEL_10:
    AgileReference = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                       (HSTRING *)this + 21,
                       &v12);
    if ( AgileReference >= 0 )
    {
      if ( WindowsIsStringEmpty(*((HSTRING *)this + 21)) )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        AgileReference = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                           (HSTRING *)this + 22,
                           &v13);
        if ( AgileReference >= 0 )
        {
          IsStringEmpty = WindowsIsStringEmpty(*((HSTRING *)this + 22));
          v10 = AgileReference;
          if ( IsStringEmpty )
            return (unsigned __int32)-2147024809;
          return v10;
        }
      }
    }
  }
  return (unsigned int)AgileReference;
}
