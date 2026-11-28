/*
 * XREFs of sub_18012BF20 @ 0x18012BF20
 * Callers:
 *     sub_18011EBB0 @ 0x18011EBB0 (sub_18011EBB0.c)
 * Callees:
 *     sub_180063F60 @ 0x180063F60 (sub_180063F60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012BF20(__int64 a1, char a2)
{
  volatile signed __int32 *v2; // rdi
  __int64 (__fastcall *v5)(volatile signed __int32 *); // rsi

  v2 = *(volatile signed __int32 **)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL);
    if ( v5 == sub_180063F60 )
      sub_180063F60(v2);
    else
      v5(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
