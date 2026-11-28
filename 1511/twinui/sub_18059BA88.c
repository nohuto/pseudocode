/*
 * XREFs of sub_18059BA88 @ 0x18059BA88
 * Callers:
 *     sub_18059BEE0 @ 0x18059BEE0 (sub_18059BEE0.c)
 *     sub_18059C204 @ 0x18059C204 (sub_18059C204.c)
 *     sub_18059C4A8 @ 0x18059C4A8 (sub_18059C4A8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18059BB48 @ 0x18059BB48 (sub_18059BB48.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18059BA88(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // r9d
  int v6; // edx
  int v7; // eax
  wchar_t *v9[4]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  memset(v9, 0, 24);
  v3 = sub_1800C5F00(v9, L"%s%s", a1, L"://screenclip", -2LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0((int)retaddr, 46, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v3);
    v5 = v4;
    v6 = 74;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v5);
    goto LABEL_6;
  }
  v7 = sub_18059BB48(v9[0], a2);
  v4 = v7;
  if ( v7 < 0 )
  {
    v5 = v7;
    v6 = 75;
    goto LABEL_5;
  }
LABEL_6:
  sub_1800C57DC((__int64)v9);
  return v4;
}
