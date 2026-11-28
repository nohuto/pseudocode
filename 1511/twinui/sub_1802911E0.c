/*
 * XREFs of sub_1802911E0 @ 0x1802911E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000E78C @ 0x18000E78C (sub_18000E78C.c)
 *     sub_18000F15C @ 0x18000F15C (sub_18000F15C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1802911E0(__int64 a1, char a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_18000F15C(a1 + 272);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 959;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", v4);
    return v5;
  }
  v4 = sub_18000E78C(a1 - 32, (const WCHAR *)L"OnReceivingKeyboardFocus", a2 != 0);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 960;
    goto LABEL_5;
  }
  return v5;
}
