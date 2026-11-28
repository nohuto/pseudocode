/*
 * XREFs of sub_18050F678 @ 0x18050F678
 * Callers:
 *     sub_18050FBE0 @ 0x18050FBE0 (sub_18050FBE0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18050C65C @ 0x18050C65C (sub_18050C65C.c)
 *     sub_18050EB10 @ 0x18050EB10 (sub_18050EB10.c)
 */

__int64 __fastcall sub_18050F678(__int64 a1)
{
  volatile signed __int32 **v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = (volatile signed __int32 **)(a1 + 128);
  sub_1800B27BC((volatile signed __int32 **)(a1 + 128));
  v9 = a1;
  if ( a1 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 60));
  v8 = a1;
  if ( a1 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 60));
  sub_1800B27BC(v1);
  v5 = sub_18050C65C(v4, v3, v1, &v8);
  if ( v5 < 0 )
    sub_180145174((int)retaddr, 629, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v5);
  sub_18050EB10(&v8);
  return sub_18050EB10(&v9);
}
