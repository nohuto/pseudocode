/*
 * XREFs of ??_ECBadgeMetadata@@UEAAPEAXI@Z @ 0x1803EF820
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009E9D4 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 */

CBadgeMetadata *__fastcall CBadgeMetadata::`vector deleting destructor'(CBadgeMetadata *this, char a2)
{
  *(_QWORD *)this = &CBadgeMetadata::`vftable'{for `Microsoft::WRL::FtmBase'};
  *((_QWORD *)this + 3) = &CBadgeMetadata::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileBadgeMetadata,Microsoft::WRL::Details::Nil>,1,0>'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
