/*
 * XREFs of sub_1803A2F00 @ 0x1803A2F00
 * Callers:
 *     sub_180397820 @ 0x180397820 (sub_180397820.c)
 * Callees:
 *     sub_1802CA150 @ 0x1802CA150 (sub_1802CA150.c)
 *     sub_1803A31DC @ 0x1803A31DC (sub_1803A31DC.c)
 */

__int64 __fastcall sub_1803A2F00(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  __int64 result; // rax

  if ( *(_DWORD *)(a3 + 16) == 1
    && *(_DWORD *)(a3 + 20) == 3
    && (*(_BYTE *)(a3 + 24) & 0xC) != 0
    && (*(_BYTE *)(a3 + 24) & 0x30) != 0 )
  {
    v6 = *(unsigned __int16 *)(a3 + 32);
    if ( v6 == 38 || v6 == 40 )
    {
      sub_1803A31DC();
      *(_BYTE *)(a3 + 8) = 1;
    }
  }
  result = 0LL;
  if ( !*(_BYTE *)(a3 + 8) )
    return sub_1802CA150(a1, a2, a3);
  return result;
}
