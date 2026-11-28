/*
 * XREFs of sub_18047C190 @ 0x18047C190
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18047AC90 @ 0x18047AC90 (sub_18047AC90.c)
 */

__int64 __fastcall sub_18047C190(_QWORD *a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = sub_18047AC90(a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1123;
LABEL_3:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v4);
    return v5;
  }
  v4 = sub_1800C5F30(a1 + 180, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1124;
    goto LABEL_3;
  }
  return 0LL;
}
