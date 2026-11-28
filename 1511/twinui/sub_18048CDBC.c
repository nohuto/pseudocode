/*
 * XREFs of sub_18048CDBC @ 0x18048CDBC
 * Callers:
 *     sub_180492DBC @ 0x180492DBC (sub_180492DBC.c)
 * Callees:
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_18048E218 @ 0x18048E218 (sub_18048E218.c)
 */

int __fastcall sub_18048CDBC(__int64 a1, _QWORD *a2)
{
  int result; // eax
  LPVOID v4; // rax

  result = sub_18048E218();
  if ( (_BYTE)result )
  {
    v4 = sub_1800C9380();
    return sub_1800C940C(
             v4,
             L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) failed; returning failure",
             *a2);
  }
  return result;
}
