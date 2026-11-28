/*
 * XREFs of sub_180556E08 @ 0x180556E08
 * Callers:
 *     sub_18045D168 @ 0x18045D168 (sub_18045D168.c)
 *     sub_1805566BC @ 0x1805566BC (sub_1805566BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_18054BCA8 @ 0x18054BCA8 (sub_18054BCA8.c)
 *     sub_180556EAC @ 0x180556EAC (sub_180556EAC.c)
 */

__int64 __fastcall sub_180556E08(__int64 a1, _OWORD *a2, __int64 a3)
{
  int v4; // esi
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h]

  *a2 = xmmword_1805EE448;
  v4 = sub_18054BCA8(a1, (__int64)a2, a3);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147647488LL, &pv);
    if ( v4 >= 0 )
    {
      v4 = sub_180556EAC(pv, a2);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
