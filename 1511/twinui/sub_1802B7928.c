/*
 * XREFs of sub_1802B7928 @ 0x1802B7928
 * Callers:
 *     sub_1802B2E48 @ 0x1802B2E48 (sub_1802B2E48.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B0F78 @ 0x1802B0F78 (sub_1802B0F78.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

__int64 __fastcall sub_1802B7928(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  result = sub_18034A1A8(a1 + 320, &v5, &v6);
  if ( (int)result >= 0 )
  {
    v4 = 0LL;
    if ( (int)sub_1802B0F78(v6, &v4) >= 0 )
    {
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, v3);
    }
    return sub_180008184(&v4);
  }
  return result;
}
