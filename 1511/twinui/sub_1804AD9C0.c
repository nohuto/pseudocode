/*
 * XREFs of sub_1804AD9C0 @ 0x1804AD9C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 *     sub_1804ACCBC @ 0x1804ACCBC (sub_1804ACCBC.c)
 *     sub_1804AE274 @ 0x1804AE274 (sub_1804AE274.c)
 */

__int64 __fastcall sub_1804AD9C0(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1804AE274(*(_QWORD *)(a1 + 72));
  v3 = *(_QWORD *)(a1 + 72);
  if ( !*(_BYTE *)(v3 + 234) )
  {
    v5 = *(_QWORD *)(a1 + 72);
    sub_1804ACCBC(v3, &v5, v2);
  }
  sub_1802D5CA4(*(_QWORD *)(a1 + 72));
  return 0LL;
}
