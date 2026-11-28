/*
 * XREFs of sub_1803FDA98 @ 0x1803FDA98
 * Callers:
 *     sub_1803FEDA0 @ 0x1803FEDA0 (sub_1803FEDA0.c)
 * Callees:
 *     sub_18002C5A4 @ 0x18002C5A4 (sub_18002C5A4.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1803FDD74 @ 0x1803FDD74 (sub_1803FDD74.c)
 */

__int64 __fastcall sub_1803FDA98(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 i; // rdi
  __int64 *v10; // r13
  __int64 v11; // rax
  __int64 *v12; // rbp
  BOOL v13; // esi
  _BYTE v16[48]; // [rsp+28h] [rbp-B0h] BYREF
  _BYTE v17[128]; // [rsp+58h] [rbp-80h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v5 = a3;
  if ( !a1[1] )
    return 2147647531LL;
  for ( i = 0LL; ; i += 48LL )
  {
    v10 = (__int64 *)sub_1803FDD74(v16, v5);
    v11 = sub_1803FDD74(v17, i + *a1);
    v12 = (__int64 *)v11;
    v13 = **(_DWORD **)a2 != *(_DWORD *)(v11 + 8)
       || !(unsigned int)sub_1800C113C(**(volatile signed __int32 ***)(a2 + 8), *(volatile signed __int32 **)v11);
    sub_18002C5A4(v12);
    sub_18002C5A4(v10);
    if ( !v13 )
      break;
    v5 = a3;
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
