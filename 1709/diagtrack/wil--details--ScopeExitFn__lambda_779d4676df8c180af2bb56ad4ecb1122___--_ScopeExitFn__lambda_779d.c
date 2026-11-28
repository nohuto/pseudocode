/*
 * XREFs of wil::details::ScopeExitFn__lambda_779d4676df8c180af2bb56ad4ecb1122___::_ScopeExitFn__lambda_779d4676df8c180af2bb56ad4ecb1122___ @ 0x18003F6BC
 * Callers:
 *     _Microsoft::Diagnostics::RingBuffer::Write_::_1_::dtor$0 @ 0x180042635 (_Microsoft--Diagnostics--RingBuffer--Write_--_1_--dtor$0.c)
 * Callees:
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180043F70 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_779d4676df8c180af2bb56ad4ecb1122___::_ScopeExitFn__lambda_779d4676df8c180af2bb56ad4ecb1122___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::AsimovEventBuffer::Clear(**(Microsoft::Diagnostics::AsimovEventBuffer ***)a1);
  }
}
