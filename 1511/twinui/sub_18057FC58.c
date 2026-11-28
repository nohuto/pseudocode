/*
 * XREFs of sub_18057FC58 @ 0x18057FC58
 * Callers:
 *     sub_18020069C @ 0x18020069C (sub_18020069C.c)
 *     sub_180209CAC @ 0x180209CAC (sub_180209CAC.c)
 *     sub_18020EFD4 @ 0x18020EFD4 (sub_18020EFD4.c)
 *     sub_18025E288 @ 0x18025E288 (sub_18025E288.c)
 *     sub_1803CECD4 @ 0x1803CECD4 (sub_1803CECD4.c)
 *     sub_1804FCF90 @ 0x1804FCF90 (sub_1804FCF90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057FB78 @ 0x18057FB78 (sub_18057FB78.c)
 */

__int64 __fastcall sub_18057FC58(_QWORD *a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  sub_180008184(&v5);
  v3 = sub_18057FB78(v2, &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 24LL))(v5, a1);
  sub_180008184(&v5);
  return (unsigned int)v3;
}
