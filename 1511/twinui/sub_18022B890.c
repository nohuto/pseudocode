/*
 * XREFs of sub_18022B890 @ 0x18022B890
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022A5B8 @ 0x18022A5B8 (sub_18022A5B8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18022B890(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 *v3; // rax
  int v4; // esi
  __int64 (__fastcall *v5)(__int64); // rbx
  __int64 (__fastcall *v6)(__int64); // rbx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  volatile signed __int32 *v11; // [rsp+70h] [rbp+18h] BYREF

  v1 = a1;
  v2 = a1 - 112;
  v10 = a1 - 112;
  sub_180007414(&v10);
  v9 = v2;
  sub_180007414(&v9);
  LODWORD(v1) = *(_DWORD *)(v1 + 64);
  v3 = sub_18022A5B8(&v11, &v9);
  v4 = sub_1800F16B0(3, 2, v1, 0, *v3, 0LL);
  sub_18013290C(&v11);
  if ( v2 )
  {
    v9 = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( v5 == sub_180096D90 )
      sub_180096D90(v2);
    else
      v5(v2);
  }
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 2050, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp", v4);
  if ( v2 )
  {
    v10 = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( v6 == sub_180096D90 )
      sub_180096D90(v2);
    else
      v6(v2);
  }
  return (unsigned int)v4;
}
