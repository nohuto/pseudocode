/*
 * XREFs of sub_18049C0D0 @ 0x18049C0D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 */

__int64 __fastcall sub_18049C0D0(__int64 a1, char a2)
{
  sub_18008C238((volatile signed __int32 **)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
