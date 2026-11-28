/*
 * XREFs of sub_18033C32C @ 0x18033C32C
 * Callers:
 *     sub_18033B7A4 @ 0x18033B7A4 (sub_18033B7A4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 */

__int64 __fastcall sub_18033C32C(__int64 **a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v6; // r14
  __int64 *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = sub_180309F88(a3);
  if ( v6 )
  {
    v11[0] = 0LL;
    sub_180008184(v11);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 112LL))(v6, v11) >= 0 )
    {
      v7 = *a1;
      v8 = *v7;
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      (*(void (__fastcall **)(__int64 *, __int64))(v8 + 96))(v7, v9);
      ++*a4;
    }
    sub_180008184(v11);
  }
  return 0LL;
}
