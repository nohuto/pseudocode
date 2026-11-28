/*
 * XREFs of sub_180234730 @ 0x180234730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180236230 @ 0x180236230 (sub_180236230.c)
 *     sub_1802362C0 @ 0x1802362C0 (sub_1802362C0.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180234730(__int64 a1, __int64 a2, unsigned int a3, double a4, unsigned int a5)
{
  __int64 v6; // rdi
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v6 = a1 + 104;
  if ( (unsigned int)sub_1802362C0(a1 + 104) )
  {
    v12 = 0LL;
    sub_1800CA7D0(&v12);
    v8 = sub_180236230(v6, a3, &v12);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v12 + 80LL))(
             v12,
             _mm_unpacklo_ps(*(__m128 *)&a4, (__m128)a5).m128_u64[0]);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v9 = 158;
    }
    else
    {
      v9 = 152;
    }
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v8);
LABEL_9:
    sub_1800CA7D0(&v12);
    return v7;
  }
  v7 = -2147024891;
  sub_1800E45D0((int)retaddr, 149, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", -2147024891);
  return v7;
}
