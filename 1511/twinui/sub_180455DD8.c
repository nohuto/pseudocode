/*
 * XREFs of sub_180455DD8 @ 0x180455DD8
 * Callers:
 *     sub_180459C2C @ 0x180459C2C (sub_180459C2C.c)
 *     sub_180461C30 @ 0x180461C30 (sub_180461C30.c)
 *     sub_18047C5C0 @ 0x18047C5C0 (sub_18047C5C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180454DFC @ 0x180454DFC (sub_180454DFC.c)
 *     sub_1805505DC @ 0x1805505DC (sub_1805505DC.c)
 */

int __fastcall sub_180455DD8(__int64 *a1, int *a2)
{
  __int64 v2; // rax
  int v4; // eax
  HWND v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  int result; // eax
  int nNumerator; // [rsp+40h] [rbp+8h] BYREF
  char v10; // [rsp+48h] [rbp+10h] BYREF
  HWND v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = *a1;
  v11 = 0LL;
  (*(void (__fastcall **)(__int64 *, HWND *))(v2 + 192))(a1, &v11);
  sub_1805505DC(v11, &nNumerator, &v10);
  v4 = MulDiv(320, nNumerator, 96);
  v5 = v11;
  *a2 = v4;
  v7 = sub_180454DFC(v6, v5);
  sub_1805505DC(v11, &nNumerator, &v10);
  result = MulDiv(v7, nNumerator, 96);
  a2[1] = result;
  return result;
}
