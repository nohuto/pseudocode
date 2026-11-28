/*
 * XREFs of sub_180349DA0 @ 0x180349DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_180348B80 @ 0x180348B80 (sub_180348B80.c)
 *     sub_18034B09C @ 0x18034B09C (sub_18034B09C.c)
 */

__int64 __fastcall sub_180349DA0(__int64 a1, __int64 a2, int a3, unsigned __int8 a4)
{
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // rcx
  char v11[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  int v13; // [rsp+40h] [rbp-18h]
  int v14; // [rsp+44h] [rbp-14h]

  v7 = sub_180309E58(a2);
  if ( !v7 )
    return 2147500037LL;
  v12 = v7;
  result = 0LL;
  v14 = a4;
  v13 = a3;
  if ( !*(_QWORD *)(a1 + 264) )
    result = sub_180348B80((_QWORD *)(a1 + 264));
  if ( (int)result >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 264);
    v11[0] = 1;
    return sub_18034B09C(v10, v8, &v12, v11);
  }
  return result;
}
