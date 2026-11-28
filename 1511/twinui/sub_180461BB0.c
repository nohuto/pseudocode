/*
 * XREFs of sub_180461BB0 @ 0x180461BB0
 * Callers:
 *     sub_1804873D0 @ 0x1804873D0 (sub_1804873D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180461BB0(__int64 a1)
{
  MSG Msg; // [rsp+30h] [rbp-38h] BYREF

  *(_BYTE *)(a1 + 672) = 1;
  do
  {
    if ( (unsigned int)PeekMessageExW(&Msg, 0LL, 0LL, 0LL, 1) )
    {
      if ( Msg.message == 18 )
        *(_BYTE *)(a1 + 672) = 0;
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    else
    {
      WaitMessageEx();
    }
  }
  while ( *(_BYTE *)(a1 + 672) );
  return 0LL;
}
