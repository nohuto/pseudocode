/*
 * XREFs of ??_GCAppResolverExclusionFilter@@UEAAPEAXI@Z @ 0x1800F11E0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverExclusionFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C7E70 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverExclusionFilter@@VNil@Details@WRL@Microsof.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAppResolverExclusionFilter@@UEAA@XZ @ 0x1800F1744 (--1CAppResolverExclusionFilter@@UEAA@XZ.c)
 */

CAppResolverExclusionFilter *__fastcall CAppResolverExclusionFilter::`scalar deleting destructor'(
        CAppResolverExclusionFilter *this,
        char a2)
{
  CAppResolverExclusionFilter::~CAppResolverExclusionFilter(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
