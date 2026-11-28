/*
 * XREFs of sub_1800D95C8 @ 0x1800D95C8
 * Callers:
 *     sub_1800D99C0 @ 0x1800D99C0 (sub_1800D99C0.c)
 *     sub_1801DD538 @ 0x1801DD538 (sub_1801DD538.c)
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18014A510 @ 0x18014A510 (sub_18014A510.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D95C8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  int i; // ebx
  unsigned int v7; // esi
  volatile signed __int32 *v9; // rdi
  __int64 v10[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+50h] [rbp+20h] BYREF
  volatile signed __int32 *v12; // [rsp+68h] [rbp+38h] BYREF

  v3 = *(_QWORD *)(a1 + 160);
  v12 = 0LL;
  sub_18008C238(&v12);
  i = (*(__int64 (__fastcall **)(__int64, __int64, volatile signed __int32 **))(*(_QWORD *)v3 + 40LL))(v3, a2, &v12);
  if ( i >= 0 )
  {
    v7 = 0;
    for ( i = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v11);
          i >= 0;
          ++v7 )
    {
      if ( v7 >= v11 )
        break;
      v10[0] = 0LL;
      v9 = v12;
      sub_1800CA7D0(v10);
      i = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v9 + 32LL))(
            v9,
            v7,
            &unk_180608E08,
            v10);
      if ( i >= 0 )
        i = sub_18014A510(a3, v10[0]);
      sub_1800CA7D0(v10);
    }
  }
  sub_18008C238(&v12);
  return (unsigned int)i;
}
