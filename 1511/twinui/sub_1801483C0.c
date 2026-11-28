/*
 * XREFs of sub_1801483C0 @ 0x1801483C0
 * Callers:
 *     sub_1801483B0 @ 0x1801483B0 (sub_1801483B0.c)
 * Callees:
 *     sub_1800C51C0 @ 0x1800C51C0 (sub_1800C51C0.c)
 *     sub_1800ED548 @ 0x1800ED548 (sub_1800ED548.c)
 *     sub_1800ED768 @ 0x1800ED768 (sub_1800ED768.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180148474 @ 0x180148474 (sub_180148474.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801483C0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, unsigned __int8); // rsi
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  __int64 result; // rax
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  bool v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1;
  LOBYTE(a1) = *(_BYTE *)(a1 + 388);
  sub_180148474(a1);
  v4 = *(_QWORD *)(v1 + 208);
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(__int64, unsigned __int8))(*(_QWORD *)v4 + 64LL);
    if ( v5 == sub_1800C51C0 )
    {
      v6 = sub_1800C51C0(*(_QWORD *)(v1 + 208), *(_BYTE *)(v1 + 388));
    }
    else
    {
      LOBYTE(v2) = *(_BYTE *)(v1 + 388);
      v6 = v5(*(_QWORD *)(v1 + 208), v2);
    }
    if ( v6 < 0 )
      sub_180145174((int)retaddr, 1838, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp", v6);
  }
  if ( !*(_BYTE *)(v1 + 388) )
  {
    *(_BYTE *)(v1 + 348) = 0;
    result = sub_1800ED768(v3);
    if ( (int)result >= 0 )
      return result;
    v10 = 1859;
    return sub_180145174(
             (int)retaddr,
             v10,
             (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
             result);
  }
  v12 = 0;
  v7 = sub_1800ED548(v3, &v12);
  v8 = v12;
  if ( v7 < 0 )
    v8 = 0LL;
  *(_BYTE *)(v1 + 348) = v8;
  result = sub_1800ED768(v8);
  if ( (int)result < 0 )
  {
    v10 = 1853;
    return sub_180145174(
             (int)retaddr,
             v10,
             (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
             result);
  }
  return result;
}
