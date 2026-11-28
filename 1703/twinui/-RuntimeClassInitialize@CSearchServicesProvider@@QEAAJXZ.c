/*
 * XREFs of ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ @ 0x1800B12B8
 * Callers:
 *     ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B1164 (--$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchServicesProvider::RuntimeClassInitialize(CSearchServicesProvider *this)
{
  if ( (`CSearchServicesProvider::RuntimeClassInitialize'::`2'::`local static guard' & 1) == 0 )
  {
    `CSearchServicesProvider::RuntimeClassInitialize'::`2'::`local static guard' |= 1u;
    `CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices[0].guidService = GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd;
    qword_18067EF50 = 0LL;
    qword_18067EF58 = 0LL;
    qword_18067EF70 = 0LL;
    xmmword_18067EF60 = *(_OWORD *)&SID_SearchServicesProvider.Revision;
    qword_18067EF78 = 0LL;
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
           (__int64)`CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices,
           2uLL);
}
