/*
 * XREFs of sub_180597290 @ 0x180597290
 * Callers:
 *     sub_1805970A8 @ 0x1805970A8 (sub_1805970A8.c)
 *     sub_180597118 @ 0x180597118 (sub_180597118.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_180597170 @ 0x180597170 (sub_180597170.c)
 *     sub_1805972F0 @ 0x1805972F0 (sub_1805972F0.c)
 */

void __fastcall sub_180597290(unsigned int a1, unsigned int a2, unsigned int a3)
{
  LPVOID v6; // rax
  __int64 v7; // rcx

  if ( !byte_180762904 )
  {
    v6 = sub_180597170();
    if ( sub_1800C8618((__int64)v6) )
    {
      sub_180597170();
      sub_1805972F0(v7, a1, a2, a3);
    }
    byte_180762904 = 1;
  }
}
