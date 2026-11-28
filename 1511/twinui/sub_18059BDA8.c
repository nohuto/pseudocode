/*
 * XREFs of sub_18059BDA8 @ 0x18059BDA8
 * Callers:
 *     sub_1804969A4 @ 0x1804969A4 (sub_1804969A4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18059B9BC @ 0x18059B9BC (sub_18059B9BC.c)
 *     sub_18059C890 @ 0x18059C890 (sub_18059C890.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18059BDA8(__int64 *a1, _QWORD *a2, char a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  v4 = sub_18059B9BC(*a1, a3, (__int64)&v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v4 = sub_18059C890(&v9, *a2, &v10);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 340;
  }
  else
  {
    v6 = 339;
  }
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v4);
LABEL_7:
  sub_180008184(&v9);
  return v5;
}
