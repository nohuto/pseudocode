/*
 * XREFs of sub_1803AFAC0 @ 0x1803AFAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803B096C @ 0x1803B096C (sub_1803B096C.c)
 */

__int64 __fastcall sub_1803AFAC0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 340) != (_BYTE)a2 )
  {
    *(_BYTE *)(a1 + 340) = a2;
    LOBYTE(a2) = 1;
    return sub_1803B096C(a1 - 416, a2);
  }
  return result;
}
