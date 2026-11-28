/*
 * XREFs of sub_18059B8FC @ 0x18059B8FC
 * Callers:
 *     sub_18059BC78 @ 0x18059BC78 (sub_18059BC78.c)
 *     sub_18059BD28 @ 0x18059BD28 (sub_18059BD28.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18059BB48 @ 0x18059BB48 (sub_18059BB48.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18059B8FC(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // r9d
  int v6; // edx
  int v7; // eax
  wchar_t *v9[4]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  memset(v9, 0, 24);
  v3 = sub_1800C5F00(v9, L"%s%s", a1, L"://longpressaction", -2LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0((int)retaddr, 59, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v3);
    v5 = v4;
    v6 = 88;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v5);
    goto LABEL_6;
  }
  v7 = sub_18059BB48(v9[0], a2);
  v4 = v7;
  if ( v7 < 0 )
  {
    v5 = v7;
    v6 = 89;
    goto LABEL_5;
  }
LABEL_6:
  sub_1800C57DC((__int64)v9);
  return v4;
}
