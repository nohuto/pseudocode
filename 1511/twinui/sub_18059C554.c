/*
 * XREFs of sub_18059C554 @ 0x18059C554
 * Callers:
 *     sub_180497710 @ 0x180497710 (sub_180497710.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18059C5AC @ 0x18059C5AC (sub_18059C5AC.c)
 */

__int64 __fastcall sub_18059C554(int a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = sub_18059C5AC(
         (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF18",
         (unsigned int)L"PackageFamilyName",
         (unsigned int)&pszDefault,
         a1,
         a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 376, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v2);
  return v3;
}
