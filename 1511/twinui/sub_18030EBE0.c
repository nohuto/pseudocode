/*
 * XREFs of sub_18030EBE0 @ 0x18030EBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 */

__int64 __fastcall sub_18030EBE0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a2 + 24) & 0x40) != 0 )
  {
    result = *(unsigned int *)(a1 + 1328);
    if ( *(_DWORD *)a2 == (_DWORD)result )
    {
      if ( *(_BYTE *)(a1 + 1354) )
        return sub_18031D108(a1 - 8, 0LL, 0LL, 4LL);
    }
  }
  return result;
}
