/*
 * XREFs of sub_1804B44E4 @ 0x1804B44E4
 * Callers:
 *     sub_1804B401C @ 0x1804B401C (sub_1804B401C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804B44E4(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v3; // eax
  int ObjectProperties; // ebx

  v3 = dword_180762A14;
  *a3 = 0;
  if ( (v3 & 1) == 0 )
  {
    dword_1807621CC = 0;
    qword_1807621D0 = 0LL;
    dword_180762A14 = v3 | 1;
    xmmword_1807621B8 = xmmword_1806D21F0;
    dword_1807621C8 = 256;
  }
  ObjectProperties = DevGetObjectProperties(1LL, a1, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
    return (unsigned int)-2147418113;
  return (unsigned int)ObjectProperties;
}
