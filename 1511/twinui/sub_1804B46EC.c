/*
 * XREFs of sub_1804B46EC @ 0x1804B46EC
 * Callers:
 *     sub_1804A8068 @ 0x1804A8068 (sub_1804A8068.c)
 *     sub_1804B4490 @ 0x1804B4490 (sub_1804B4490.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 */

__int64 __fastcall sub_1804B46EC(__int64 a1, _QWORD *a2)
{
  int ObjectProperties; // ebx

  *a2 = 0LL;
  if ( (dword_180762A0C & 1) == 0 )
  {
    dword_1807621EC = 0;
    qword_1807621F0 = 0LL;
    dword_180762A0C |= 1u;
    xmmword_1807621D8 = xmmword_1806D1F08;
    dword_1807621E8 = 3;
  }
  ObjectProperties = DevGetObjectProperties(4LL, a1, 4LL, 1LL);
  if ( ObjectProperties >= 0 )
    return (unsigned int)-2147467259;
  return (unsigned int)ObjectProperties;
}
