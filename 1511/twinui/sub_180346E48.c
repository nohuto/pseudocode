/*
 * XREFs of sub_180346E48 @ 0x180346E48
 * Callers:
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_180344F6C @ 0x180344F6C (sub_180344F6C.c)
 */

__int64 __fastcall sub_180346E48(__int64 a1)
{
  int v1; // esi
  unsigned __int64 i; // rdi
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 504); ++i )
  {
    if ( v1 < 0 )
      break;
    v4 = *(_QWORD *)(a1 + 496) + 4 * i;
    v5 = sub_180344F6C(a1);
    v1 = sub_1802EE768(v5, v4, &v8);
    if ( v1 >= 0 )
    {
      v6 = sub_18030A2A8(v8);
      if ( v6 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, 0LL);
    }
  }
  return (unsigned int)v1;
}
