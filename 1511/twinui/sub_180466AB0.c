/*
 * XREFs of sub_180466AB0 @ 0x180466AB0
 * Callers:
 *     sub_180462DB4 @ 0x180462DB4 (sub_180462DB4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180466AB0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r15d
  int v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  sub_180008184((__int64 *)(a1 + 56));
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1 + 56);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 40LL))(a2, &v8);
    if ( v6 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 72) != a3 )
      {
        v9 = a3;
        sub_180007414(&v9);
        v9 = *(_QWORD *)(a1 + 72);
        *(_QWORD *)(a1 + 72) = a3;
        sub_180008184(&v9);
      }
      *(_DWORD *)(a1 + 80) = v8;
      sub_180008184((__int64 *)(a1 + 64));
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 32LL))(a2, a1 + 64);
    }
  }
  return (unsigned int)v6;
}
