/*
 * XREFs of sub_1805B99F0 @ 0x1805B99F0
 * Callers:
 *     sub_1805BCA64 @ 0x1805BCA64 (sub_1805BCA64.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B9B60 @ 0x1805B9B60 (sub_1805B9B60.c)
 *     sub_1805BA450 @ 0x1805BA450 (sub_1805BA450.c)
 */

_QWORD *__fastcall sub_1805B99F0(__int64 a1, _QWORD *a2)
{
  _DWORD *v4; // rax
  int v5; // r9d
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  char v8; // [rsp+58h] [rbp+10h] BYREF

  sub_1805BA450(a1, &v7);
  *a2 = 0LL;
  if ( *(_BYTE *)(a1 + 270) || *(_BYTE *)(a1 + 271) )
  {
    *a2 = v7;
  }
  else
  {
    v4 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**(_QWORD **)(a1 + 144) + 160LL))(
                     *(_QWORD *)(a1 + 144),
                     &v8,
                     1LL);
    *a2 = *(_QWORD *)sub_1805B9B60(a1, (unsigned int)&v8, (unsigned int)&v7, v5, *v4);
  }
  return a2;
}
