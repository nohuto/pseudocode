/*
 * XREFs of sub_18023683C @ 0x18023683C
 * Callers:
 *     sub_180235D88 @ 0x180235D88 (sub_180235D88.c)
 *     sub_1802369F4 @ 0x1802369F4 (sub_1802369F4.c)
 *     sub_180236B50 @ 0x180236B50 (sub_180236B50.c)
 * Callees:
 *     sub_180234E14 @ 0x180234E14 (sub_180234E14.c)
 */

unsigned __int64 __fastcall sub_18023683C(__int64 a1, _DWORD *a2)
{
  int *v2; // rcx
  unsigned __int64 v3; // rax
  __int64 v4; // r11
  unsigned __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *a2 == 1 )
  {
    v2 = a2 + 1;
  }
  else
  {
    v2 = &v6;
    v6 = a2[1];
  }
  v3 = sub_180234E14((__int64)v2, 4uLL);
  result = v3 & *(_QWORD *)(v4 + 40);
  if ( *(_QWORD *)(v4 + 48) <= result )
    result += -1LL - (*(_QWORD *)(v4 + 40) >> 1);
  return result;
}
