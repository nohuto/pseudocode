/*
 * XREFs of ?AddRef@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAKXZ @ 0x18001A5C0
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@JumpView@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@JumpView@Shell@Internal@Windows@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001A4F0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokere.c)
 *     ?AddRef@JumpListBrokered@JumpView@Shell@Internal@Windows@@W7EAAKXZ @ 0x180105EA0 (-AddRef@JumpListBrokered@JumpView@Shell@Internal@Windows@@W7EAAKXZ.c)
 *     ?AddRef@JumpListBrokered@JumpView@Shell@Internal@Windows@@WBA@EAAKXZ @ 0x180105EB0 (-AddRef@JumpListBrokered@JumpView@Shell@Internal@Windows@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::AddRef(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this)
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
