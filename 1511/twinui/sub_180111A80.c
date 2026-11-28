/*
 * XREFs of sub_180111A80 @ 0x180111A80
 * Callers:
 *     sub_1800D5664 @ 0x1800D5664 (sub_1800D5664.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_18011FBC4 @ 0x18011FBC4 (sub_18011FBC4.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180142A10 @ 0x180142A10 (sub_180142A10.c)
 */

__int64 __fastcall sub_180111A80(RTL_SRWLOCK *a1, __int64 a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  PVOID Ptr; // rdx
  _QWORD *v9; // rdx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = a2;
  sub_1800D466C(a1 + 12, &v13);
  if ( a3 )
  {
    Ptr = a1[67].Ptr;
    if ( Ptr != a1[69].Ptr || (int)sub_180005014(&a1[66].Ptr, (unsigned __int64)Ptr + 1, v7) >= 0 )
    {
      v9 = (char *)a1[66].Ptr + 8 * (__int64)a1[67].Ptr++;
      if ( v9 )
        *v9 = a2;
    }
  }
  else if ( (int)sub_180142A10(&a1[66], v6, &v12, &v11) >= 0 )
  {
    sub_18011FBC4(&a1[66], v11);
  }
  return sub_180133920(&v13);
}
