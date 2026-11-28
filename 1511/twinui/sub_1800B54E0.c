/*
 * XREFs of sub_1800B54E0 @ 0x1800B54E0
 * Callers:
 *     sub_180022354 @ 0x180022354 (sub_180022354.c)
 *     sub_1800B7244 @ 0x1800B7244 (sub_1800B7244.c)
 *     sub_18057ED04 @ 0x18057ED04 (sub_18057ED04.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B54E0(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall **v3)(_QWORD, const IID *, __int64 *); // rax
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v3 = *a1;
  v9 = 0LL;
  v6 = (*v3)(a1, &stru_1805EF450, &v9);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
           v9,
           &stru_1805F0340,
           &stru_1805F0350,
           &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v8 + 40LL))(v8, a2, a3);
    sub_180008184(&v8);
  }
  sub_180008184(&v9);
  return (unsigned int)v6;
}
