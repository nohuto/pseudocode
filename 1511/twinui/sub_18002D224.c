/*
 * XREFs of sub_18002D224 @ 0x18002D224
 * Callers:
 *     sub_180041FC0 @ 0x180041FC0 (sub_180041FC0.c)
 *     sub_180042030 @ 0x180042030 (sub_180042030.c)
 *     sub_1803F0D00 @ 0x1803F0D00 (sub_1803F0D00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002D2E4 @ 0x18002D2E4 (sub_18002D2E4.c)
 *     sub_18002FD30 @ 0x18002FD30 (sub_18002FD30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002D224(__int64 *a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rdi
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64, _QWORD); // rbp
  __int64 result; // rax
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v8 = *a1;
    v12 = 0LL;
    if ( (int)sub_18002D2E4(v8 + 8 * v4, &v12) >= 0 )
    {
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL);
      if ( v9 == sub_18002FD30 ? sub_18002FD30(v12, *a2) : (unsigned __int8)v9(v12, *a2) )
        break;
    }
    sub_180008184(&v12);
    if ( ++v4 >= (unsigned __int64)a1[1] )
      return 2147647531LL;
  }
  sub_180008184(&v12);
  result = 0LL;
  *a4 = v4;
  return result;
}
