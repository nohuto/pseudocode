/*
 * XREFs of sub_1805B60B0 @ 0x1805B60B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B9A94 @ 0x1805B9A94 (sub_1805B9A94.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 *     sub_1805BBA58 @ 0x1805BBA58 (sub_1805BBA58.c)
 *     sub_1805BCA64 @ 0x1805BCA64 (sub_1805BCA64.c)
 *     sub_1805BCBB8 @ 0x1805BCBB8 (sub_1805BCBB8.c)
 */

__int64 __fastcall sub_1805B60B0(__int64 a1)
{
  __int64 v1; // rbp
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[12]; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+34h] [rbp-14h]
  char v8; // [rsp+50h] [rbp+8h] BYREF

  v1 = a1 - 24;
  sub_1805B9A94(a1 - 24, &v5);
  result = *(unsigned int *)&v6[4];
  if ( (*(_DWORD *)(a1 + 224) != *(_DWORD *)v6
     || *(_QWORD *)(a1 + 228) != *(_QWORD *)&v6[4]
     || *(_DWORD *)(a1 + 236) != v7)
    && (*(_DWORD *)(a1 + 224) != *(_DWORD *)&v6[8]
     || *(_DWORD *)(a1 + 228) != v7
     || *(_QWORD *)(a1 + 232) != *(_QWORD *)v6) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**(_QWORD **)(a1 + 56) + 64LL))(
      *(_QWORD *)(a1 + 56),
      1LL,
      0LL,
      &v8);
    sub_1805BAD80(v1, 5LL);
    sub_1805BBA58(v1);
    (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56), &v8);
    LOBYTE(v4) = 1;
    sub_1805BCBB8(v1, 7LL, v4);
    return sub_1805BCA64(v1);
  }
  return result;
}
