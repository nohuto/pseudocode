/*
 * XREFs of sub_1803E2F30 @ 0x1803E2F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E2F30(__int64 a1, int a2)
{
  __int64 *v4; // rsi
  __int64 v5; // r14
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  sub_1800C6098(a1 + 80, (__int64)&v9);
  v4 = (__int64 *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 64) && *(_DWORD *)(a1 + 72) == a2 )
  {
    v5 = *v4;
    if ( *v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(*v4);
      v8 = 0LL;
      v7 = v5;
      sub_180008184(&v8);
    }
    sub_180008184((__int64 *)(a1 + 64));
    *(_DWORD *)(a1 + 72) = 0;
  }
  sub_18014542C(&v9);
  sub_180008184(&v7);
  return 0LL;
}
