/*
 * XREFs of sub_180244C90 @ 0x180244C90
 * Callers:
 *     sub_180244F30 @ 0x180244F30 (sub_180244F30.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 *     sub_180246A20 @ 0x180246A20 (sub_180246A20.c)
 *     sub_18025CE78 @ 0x18025CE78 (sub_18025CE78.c)
 */

__int64 __fastcall sub_180244C90(RTL_SRWLOCK *a1, unsigned int a2)
{
  __int64 v4; // rdx
  int v5; // edi
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !a2 )
  {
    sub_1800D466C(a1 + 49, &v7);
    a1[50].Ptr = (PVOID)0xBFF0000000000000LL;
    a1[51].Ptr = (PVOID)0xBFF0000000000000LL;
    a1[52].Ptr = (PVOID)0xBFF0000000000000LL;
    sub_180133920(&v7);
  }
  v5 = sub_180246064(&a1[-14]);
  if ( v5 >= 0 )
  {
    LOBYTE(v4) = a2 != 0;
    v5 = sub_18025CE78(a1[62].Ptr, v4);
    if ( v5 >= 0 )
      sub_180246A20(&a1[-14], 1LL, a2);
  }
  return (unsigned int)v5;
}
