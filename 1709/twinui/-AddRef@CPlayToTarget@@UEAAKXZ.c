/*
 * XREFs of ?AddRef@CPlayToTarget@@UEAAKXZ @ 0x1803C6E30
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIPlayToTarget@Internal@PlayTo@Media@Windows@@U?$CloakedIid@UIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@23@U?$CloakedIid@UIPlayToTargetInternal@Internal@PlayTo@Media@Windows@@@23@@Details@WRL@Microsoft@@WDI@EAAKXZ @ 0x18010BCF0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIPlayT.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIPlayToTarget@Internal@PlayTo@Media@Windows@@U?$CloakedIid@UIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@23@U?$CloakedIid@UIPlayToTargetInternal@Internal@PlayTo@Media@Windows@@@23@@Details@WRL@Microsoft@@WEA@EAAKXZ @ 0x18010BD00 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBa_ea_18010BD00.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIPlayToTarget@Internal@PlayTo@Media@Windows@@U?$CloakedIid@UIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@23@U?$CloakedIid@UIPlayToTargetInternal@Internal@PlayTo@Media@Windows@@@23@@Details@WRL@Microsoft@@WEI@EAAKXZ @ 0x18010BD10 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBa_ea_18010BD10.c)
 *     ?AddRef@CPlayToTarget@@W7EAAKXZ @ 0x18010BD20 (-AddRef@CPlayToTarget@@W7EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIPlayToTarget@Internal@PlayTo@Media@Windows@@U?$CloakedIid@UIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@23@U?$CloakedIid@UIPlayToTargetInternal@Internal@PlayTo@Media@Windows@@@23@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x18010BD30 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBa_ea_18010BD30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToTarget::AddRef(CPlayToTarget *this)
{
  signed __int64 rawValue; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    v2 = rawValue + 1;
    v3 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue + 1, rawValue);
    if ( v3 == rawValue )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
}
