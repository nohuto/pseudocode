/*
 * XREFs of sub_18007D040 @ 0x18007D040
 * Callers:
 *     sub_1800998D0 @ 0x1800998D0 (sub_1800998D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007D040(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 112))-- == 1 && (*(_BYTE *)(a1 + 148) & 1) == 0 )
    return sub_180275C20(a1 - 64);
  return result;
}
