/*
 * XREFs of sub_180046940 @ 0x180046940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180046A50 @ 0x180046A50 (sub_180046A50.c)
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800ED768 @ 0x1800ED768 (sub_1800ED768.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180046940(__int64 a1, int a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  _QWORD *v6; // rax
  int v7; // ebx
  void (__fastcall *v8)(__int64); // rsi
  void (__fastcall *v9)(__int64); // rsi
  int v11; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v12[5]; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  char v15; // [rsp+80h] [rbp+18h] BYREF

  v4 = a1 - 104;
  v14 = a1 - 104;
  sub_180007414(&v14);
  if ( *(_BYTE *)(a1 + 272) )
  {
    if ( a2 )
      sub_1800ED768();
    v11 = a2;
    v12[0] = v4;
    sub_180007414(v12);
    v5 = *(_DWORD *)(a1 + 72);
    v6 = (_QWORD *)sub_180046A50(&v15, &v11);
    v7 = sub_1800F16B0(3, 2, v5, 0, *v6, APTTYPE_STA);
    sub_18013290C(&v15);
    if ( v4 )
    {
      v12[0] = 0LL;
      v8 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
      if ( (char *)v8 == (char *)sub_180096D90 )
        sub_180096D90(v4);
      else
        v8(v4);
    }
    if ( v7 < 0 )
      sub_1800E45D0(
        retaddr,
        1579LL,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (unsigned int)v7);
  }
  else
  {
    v7 = 0;
  }
  if ( v4 )
  {
    v14 = 0LL;
    v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v9 == (char *)sub_180096D90 )
      sub_180096D90(v4);
    else
      v9(v4);
  }
  return (unsigned int)v7;
}
