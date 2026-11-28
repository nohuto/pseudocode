/*
 * XREFs of ??_ECETWListenerSSO@@EEAAPEAXI@Z @ 0x1803EB940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAVCETWListener@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1803EBBC0 (-Release@-$CTSmartObj@PEAVCETWListener@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@.c)
 *     ?Stop@CETWListenerSSO@@UEAAJXZ @ 0x1803EBF30 (-Stop@CETWListenerSSO@@UEAAJXZ.c)
 */

CETWListenerSSO *__fastcall CETWListenerSSO::`vector deleting destructor'(CETWListenerSSO *this, char a2)
{
  *(_QWORD *)this = &CETWListenerSSO::`vftable';
  CETWListenerSSO::Stop(this);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 4);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 3);
  CTSmartObj<CETWListener *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
