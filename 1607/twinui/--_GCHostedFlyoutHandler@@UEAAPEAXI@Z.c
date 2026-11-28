/*
 * XREFs of ??_GCHostedFlyoutHandler@@UEAAPEAXI@Z @ 0x18027E670
 * Callers:
 *     ??_ECHostedFlyoutHandler@@WBA@EAAPEAXI@Z @ 0x1801D9260 (--_ECHostedFlyoutHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x180152E98 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIContactUIHelper2@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18026EB28 (--1-$RuntimeClass@U-$InterfaceList@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x18048F364 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CHostedFlyoutHandler *__fastcall CHostedFlyoutHandler::`scalar deleting destructor'(
        CHostedFlyoutHandler *this,
        volatile int *a2)
{
  char v2; // si
  unsigned __int64 i; // rdi

  v2 = (char)a2;
  if ( *((_QWORD *)this + 8) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(*((_QWORD *)this + 8) + 8 * i);
    CoTaskMemFree(*((LPVOID *)this + 8));
    *((_QWORD *)this + 8) = 0LL;
  }
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    (__int64)this + 16,
    a2);
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
