/*
 * XREFs of sub_180113D20 @ 0x180113D20
 * Callers:
 *     sub_180098528 @ 0x180098528 (sub_180098528.c)
 *     sub_1800C3EA0 @ 0x1800C3EA0 (sub_1800C3EA0.c)
 *     sub_1801FED00 @ 0x1801FED00 (sub_1801FED00.c)
 *     sub_1801FEDF0 @ 0x1801FEDF0 (sub_1801FEDF0.c)
 *     sub_1801FF690 @ 0x1801FF690 (sub_1801FF690.c)
 *     sub_1802143B4 @ 0x1802143B4 (sub_1802143B4.c)
 *     sub_180221C60 @ 0x180221C60 (sub_180221C60.c)
 *     sub_18042006C @ 0x18042006C (sub_18042006C.c)
 *     sub_180436A00 @ 0x180436A00 (sub_180436A00.c)
 *     sub_180436BC0 @ 0x180436BC0 (sub_180436BC0.c)
 *     sub_180484E30 @ 0x180484E30 (sub_180484E30.c)
 *     sub_1804F2C34 @ 0x1804F2C34 (sub_1804F2C34.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180113D20(HSTRING *a1, HSTRING *a2)
{
  HRESULT v3; // ebx
  HSTRING v4; // rcx
  HSTRING newString; // [rsp+30h] [rbp+8h] BYREF

  v3 = WindowsDuplicateString(*a2, &newString);
  if ( v3 >= 0 )
  {
    v4 = *a1;
    *a1 = newString;
    WindowsDeleteString(v4);
  }
  return (unsigned int)v3;
}
