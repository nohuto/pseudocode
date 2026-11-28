/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCETWListener@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1803EBBC0
 * Callers:
 *     ??_ECETWListenerSSO@@EEAAPEAXI@Z @ 0x1803EB940 (--_ECETWListenerSSO@@EEAAPEAXI@Z.c)
 *     ?Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1803EBCA0 (-Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?Stop@CETWListenerSSO@@UEAAJXZ @ 0x1803EBF30 (-Stop@CETWListenerSSO@@UEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x1800E0528 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ?StopListener@CETWListener@@QEAAJXZ @ 0x1805B04C8 (-StopListener@CETWListener@@QEAAJXZ.c)
 */

void __fastcall CTSmartObj<CETWListener *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CETWListener **a1)
{
  CETWListener *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    if ( *((_BYTE *)v1 + 456) )
    {
      CETWListener::StopListener(v1);
      *((_BYTE *)v1 + 456) = 0;
    }
    `vector destructor iterator'((char *)v1, 56LL, 8, (void (__fastcall *)(char *))TraceSessionInfo::~TraceSessionInfo);
    CZeroInitNew::operator delete(v1);
  }
}
