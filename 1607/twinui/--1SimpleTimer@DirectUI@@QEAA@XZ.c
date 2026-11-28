/*
 * XREFs of ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18027E580
 * Callers:
 *     ??_ECHostedFlow@@UEAAPEAXI@Z @ 0x18027E5F0 (--_ECHostedFlow@@UEAAPEAXI@Z.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1803E88F4 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x1804F7200 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??1SharingUI@@EEAA@XZ @ 0x1804F72A0 (--1SharingUI@@EEAA@XZ.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18027F7A4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall DirectUI::SimpleTimer::~SimpleTimer(void **this)
{
  DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)this);
  operator delete(this[1]);
}
