/*
 * XREFs of sub_1805B6A10 @ 0x1805B6A10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A055C @ 0x1805A055C (sub_1805A055C.c)
 *     sub_1805BC308 @ 0x1805BC308 (sub_1805BC308.c)
 *     sub_1805BCBB8 @ 0x1805BCBB8 (sub_1805BCBB8.c)
 *     sub_1805BCC1C @ 0x1805BCC1C (sub_1805BCC1C.c)
 *     sub_1805C5B74 @ 0x1805C5B74 (sub_1805C5B74.c)
 */

__int64 __fastcall sub_1805B6A10(__int64 a1, __int64 a2, int a3)
{
  int v5; // ebx
  unsigned int v6; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**(_QWORD **)(a1 + 80) + 24LL))(
         *(_QWORD *)(a1 + 80),
         a2,
         &v9);
  if ( v5 >= 0 )
  {
    if ( a3 != -2143419903 )
    {
      LODWORD(v10) = v9;
      v6 = 0;
      if ( (int)sub_1805A055C(a1 + 400, (__int64)&v10, v8) >= 0 )
        v6 = *(_DWORD *)(v8[0] + 8LL);
      v10 = sub_1805BCC1C(v6);
      v5 = sub_1805C5B74(a1 + 400, v9, &v10);
      if ( v5 >= 0 )
        sub_1805BCBB8(a1 - 16, 4LL, 0LL);
    }
    sub_1805BC308(a1 - 16, v9);
  }
  return (unsigned int)v5;
}
