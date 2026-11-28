/*
 * XREFs of sub_1801350C4 @ 0x1801350C4
 * Callers:
 *     sub_180134F24 @ 0x180134F24 (sub_180134F24.c)
 * Callees:
 *     sub_180135110 @ 0x180135110 (sub_180135110.c)
 *     sub_18013515C @ 0x18013515C (sub_18013515C.c)
 */

bool sub_1801350C4()
{
  bool v0; // bl
  _BYTE v2[40]; // [rsp+20h] [rbp-28h] BYREF

  memset(v2, 0, 24);
  v0 = (unsigned int)sub_180135110(
                       v2,
                       -2147483646LL,
                       L"Software\\CLASSES\\CLSID\\{ABB3FBAD-CFBB-41C6-8CD2-72F52EA60ADB}") == 0;
  sub_18013515C(v2);
  return v0;
}
