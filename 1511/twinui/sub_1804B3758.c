/*
 * XREFs of sub_1804B3758 @ 0x1804B3758
 * Callers:
 *     sub_1804B401C @ 0x1804B401C (sub_1804B401C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804B3758(LPCWSTR StringSid, __int64 a2, _BYTE *a3)
{
  int v3; // eax
  int ObjectProperties; // ebx

  v3 = dword_180762A18;
  *a3 = 0;
  if ( (v3 & 1) == 0 )
  {
    dword_18076214C = 0;
    dword_180762A18 = v3 | 1;
    xmmword_180762138 = xmmword_1806D1EC0;
    dword_180762148 = 107;
    qword_180762150 = 0LL;
  }
  ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    DevFreeObjectProperties(0LL, 0LL);
    if ( (dword_180762A18 & 2) == 0 )
    {
      dword_18076216C = 0;
      dword_180762A18 |= 2u;
      xmmword_180762158 = xmmword_1806D1EA8;
      dword_180762168 = 106;
      qword_180762170 = 0LL;
    }
    ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(0LL, 0LL);
  }
  return (unsigned int)ObjectProperties;
}
