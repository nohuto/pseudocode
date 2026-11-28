/*
 * XREFs of sub_1800E3748 @ 0x1800E3748
 * Callers:
 *     sub_1800E35A0 @ 0x1800E35A0 (sub_1800E35A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800E1D20 @ 0x1800E1D20 (sub_1800E1D20.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800E3748(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int i; // esi
  volatile signed __int32 *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v11; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int32 *v12; // [rsp+68h] [rbp+38h] BYREF
  int (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp+40h] BYREF

  v9 = -2LL;
  v12 = 0LL;
  v2 = *(_QWORD *)(a1 + 128);
  sub_18008C238(&v12);
  v3 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v2 + 24LL))(v2, &v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = 215LL;
LABEL_12:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v3);
    goto LABEL_5;
  }
  v3 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = 218LL;
    goto LABEL_12;
  }
  for ( i = 0; i < v11; ++i )
  {
    v13 = 0LL;
    v7 = v12;
    sub_180008184((__int64 *)&v13);
    if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, void *, int (__fastcall ****)(_QWORD, void *, __int64 *), __int64))(*(_QWORD *)v7 + 32LL))(
           v7,
           i,
           &unk_1805F0E38,
           &v13,
           v9) >= 0 )
      sub_1800E1D20(a1, v13, 0LL);
    sub_180008184((__int64 *)&v13);
  }
  v4 = 0;
LABEL_5:
  sub_18008C238(&v12);
  return v4;
}
