/*
 * XREFs of sub_18025ACD4 @ 0x18025ACD4
 * Callers:
 *     sub_1802424C0 @ 0x1802424C0 (sub_1802424C0.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

void __fastcall sub_18025ACD4(RTL_SRWLOCK *a1, _BYTE *a2, _BYTE *a3)
{
  signed __int64 v6; // rax
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C(a1 + 2, &v7);
  if ( a1[11].Ptr <= a2 )
  {
    v6 = a3 - a2;
LABEL_5:
    a1[12].Ptr = (char *)a1[12].Ptr + v6;
    a1[11].Ptr = a3;
    goto LABEL_6;
  }
  if ( a1[11].Ptr < a3 )
  {
    v6 = a3 - (char *)a1[11].Ptr;
    goto LABEL_5;
  }
LABEL_6:
  sub_180133920(&v7);
}
