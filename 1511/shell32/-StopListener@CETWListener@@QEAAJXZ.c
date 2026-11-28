/*
 * XREFs of ?StopListener@CETWListener@@QEAAJXZ @ 0x1805B04C8
 * Callers:
 *     ?OnHandleSignaled@CETWListenerSSO@@UEAAJPEAXIIPEAPEAXPEAI@Z @ 0x1803EBA50 (-OnHandleSignaled@CETWListenerSSO@@UEAAJPEAXIIPEAPEAXPEAI@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCETWListener@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1803EBBC0 (-Release@-$CTSmartObj@PEAVCETWListener@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@.c)
 *     ?Stop@CETWListenerSSO@@UEAAJXZ @ 0x1803EBF30 (-Stop@CETWListenerSSO@@UEAAJXZ.c)
 *     ?StartListener@CETWListener@@QEAAJAEBV?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@Q6AXPEAU_EVENT_RECORD@@@Z@Z @ 0x1805B017C (-StartListener@CETWListener@@QEAAJAEBV-$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?_StopTrace@CETWListener@@AEAAJI@Z @ 0x1805B066C (-_StopTrace@CETWListener@@AEAAJI@Z.c)
 */

__int64 __fastcall CETWListener::StopListener(CETWListener *this)
{
  __int64 v2; // rcx
  unsigned int v3; // esi
  unsigned int v4; // ebp
  __int64 v5; // rbx
  __int64 v6; // rbx

  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, (__int64)&WPP_801c1352a1f01ab73a8cad47382cc673_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = 0;
  if ( *((_BYTE *)this + 456) )
  {
    v4 = 0;
    if ( *((_QWORD *)this + 56) )
    {
      v5 = 0LL;
      do
      {
        v6 = 56 * v5;
        v3 = CETWListener::_StopTrace(this, v4);
        CZeroInitNew::operator delete(*(void **)((char *)this + v6));
        *(_QWORD *)((char *)this + v6) = 0LL;
        v5 = ++v4;
      }
      while ( (unsigned __int64)v4 < *((_QWORD *)this + 56) );
    }
    *((_BYTE *)this + 456) = 0;
    v2 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && (*(_BYTE *)(v2 + 28) & 8) != 0 )
    WPP_SF_d(*(_QWORD *)(v2 + 16), 0xFu, (__int64)&WPP_801c1352a1f01ab73a8cad47382cc673_Traceguids, v3);
  return v3;
}
