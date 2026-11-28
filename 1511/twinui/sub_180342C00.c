/*
 * XREFs of sub_180342C00 @ 0x180342C00
 * Callers:
 *     sub_180341F90 @ 0x180341F90 (sub_180341F90.c)
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_180344F6C @ 0x180344F6C (sub_180344F6C.c)
 */

__int64 __fastcall sub_180342C00(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  int v3; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 256;
  v2 = sub_180344F6C();
  v3 = sub_1802EE768(v2, v1, &v6);
  v4 = 0LL;
  if ( v3 >= 0 )
    return v6;
  return v4;
}
