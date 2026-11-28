/*
 * XREFs of ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ @ 0x1800C74A4
 * Callers:
 *     ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C76B8 (--$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchServicesProvider::RuntimeClassInitialize(CSearchServicesProvider *this)
{
  if ( (`CSearchServicesProvider::RuntimeClassInitialize'::`2'::`local static guard' & 1) == 0 )
  {
    `CSearchServicesProvider::RuntimeClassInitialize'::`2'::`local static guard' |= 1u;
    `CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices = GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd;
    qword_180787680 = 0LL;
    qword_180787688 = 0LL;
    qword_1807876A0 = 0LL;
    xmmword_180787690 = *(_OWORD *)&SID_SearchServicesProvider.Revision;
    qword_1807876A8 = 0LL;
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSearchServicesProvider *)((char *)this + 24),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&`CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices,
           2u);
}
