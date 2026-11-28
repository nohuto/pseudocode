/*
 * XREFs of sub_18037B0E0 @ 0x18037B0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18037AA70 @ 0x18037AA70 (sub_18037AA70.c)
 *     sub_18037C82C @ 0x18037C82C (sub_18037C82C.c)
 *     sub_18037DA94 @ 0x18037DA94 (sub_18037DA94.c)
 *     sub_18037FE98 @ 0x18037FE98 (sub_18037FE98.c)
 *     sub_180384164 @ 0x180384164 (sub_180384164.c)
 */

char __fastcall sub_18037B0E0(__int64 a1, int a2, int a3)
{
  char result; // al
  __int64 v6; // r8

  result = a3 != 0;
  *(_BYTE *)(a1 + 96) = a3 != 0;
  if ( *(_DWORD *)(a1 + 92) != a2 )
  {
    *(_DWORD *)(a1 + 92) = a2;
    *(_DWORD *)(a1 + 20) = sub_18037C82C(a1 - 16);
    if ( a2 )
    {
      if ( (int)sub_18037DA94(a1 - 16) >= 0 )
      {
        LOBYTE(v6) = 1;
        sub_180384164(*(_QWORD *)(a1 + 64), 0LL, v6);
      }
    }
    else
    {
      sub_18037AA70(a1 - 8, *(_DWORD *)(a1 + 16));
    }
    return sub_18037FE98(*(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 48));
  }
  return result;
}
