/*
 * XREFs of sub_18045EB0C @ 0x18045EB0C
 * Callers:
 *     sub_1804618E0 @ 0x1804618E0 (sub_1804618E0.c)
 *     sub_18047B390 @ 0x18047B390 (sub_18047B390.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18045EB0C(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v3; // r14
  __int64 v4; // rsi

  v1 = *(_QWORD *)(a1 + 824);
  result = 0LL;
  if ( v1 || *(_QWORD *)(a1 + 816) )
  {
    if ( *(_DWORD *)(a1 + 1276) )
      return result;
    if ( v1 )
    {
      v3 = *(_QWORD *)(a1 + 296);
      if ( v3 )
        return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v1 + 24LL))(
                 v1,
                 v3,
                 3LL,
                 a1 + 200,
                 a1 + 1276);
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 816);
      if ( !v4 )
        return result;
      if ( *(_QWORD *)(a1 + 1056) )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)v4 + 128LL))(
                 *(_QWORD *)(a1 + 816),
                 *(_QWORD *)(a1 + 1056),
                 a1 + 192,
                 a1 + 1276);
    }
  }
  return 2147549183LL;
}
