/*
 * XREFs of sub_18059B9BC @ 0x18059B9BC
 * Callers:
 *     sub_18059BDA8 @ 0x18059BDA8 (sub_18059BDA8.c)
 *     sub_18059BE5C @ 0x18059BE5C (sub_18059BE5C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18059BB48 @ 0x18059BB48 (sub_18059BB48.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18059B9BC(__int64 a1, char a2, __int64 a3)
{
  const wchar_t *v4; // r9
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // r9d
  int v8; // edx
  int v9; // eax
  wchar_t *v11[4]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  memset(v11, 0, 24);
  v4 = L"://quicknote?onOpen=inking;context=aboveLock";
  if ( !a2 )
    v4 = L"://quicknote?onOpen=inking";
  v5 = sub_1800C5F00(v11, L"%s%s", a1, v4, -2LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 54, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v5);
    v7 = v6;
    v8 = 81;
LABEL_7:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v7);
    goto LABEL_8;
  }
  v9 = sub_18059BB48(v11[0], a3);
  v6 = v9;
  if ( v9 < 0 )
  {
    v7 = v9;
    v8 = 82;
    goto LABEL_7;
  }
LABEL_8:
  sub_1800C57DC((__int64)v11);
  return v6;
}
