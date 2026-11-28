/*
 * XREFs of sub_1800EFCE0 @ 0x1800EFCE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022A61C @ 0x18022A61C (sub_18022A61C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800EFCE0(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rdi
  int v6; // ebx
  __int64 (__fastcall *v7)(__int64); // rsi
  int v9; // ecx
  int v10; // ebx
  _QWORD *v11; // rax
  __int64 (__fastcall *v12)(__int64); // rsi
  int v13; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14[5]; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF
  char v17; // [rsp+80h] [rbp+18h] BYREF

  v5 = a1 - 96;
  v16 = a1 - 96;
  sub_180007414(&v16);
  if ( *(_BYTE *)(a1 + 280) && (unsigned int)(a3 - 51) <= 0xF && (v9 = 64703, _bittest(&v9, a3 - 51)) )
  {
    v13 = a3;
    v14[0] = v5;
    sub_180007414(v14);
    v10 = *(_DWORD *)(a1 + 80);
    v11 = (_QWORD *)sub_18022A61C(&v17, &v13);
    v6 = sub_1800F16B0(3, 2, v10, 0, *v11, APTTYPE_STA);
    sub_18013290C(&v17);
    if ( v5 )
    {
      v14[0] = 0LL;
      v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
      if ( v12 == sub_180096D90 )
        sub_180096D90(v5);
      else
        v12(v5);
    }
    if ( v6 < 0 )
      sub_1800E45D0((int)retaddr, 1255, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp", v6);
  }
  else
  {
    v6 = 0;
  }
  if ( v5 )
  {
    v16 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
    if ( v7 == sub_180096D90 )
      sub_180096D90(v5);
    else
      v7(v5);
  }
  return (unsigned int)v6;
}
