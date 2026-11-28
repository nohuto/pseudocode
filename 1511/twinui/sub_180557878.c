/*
 * XREFs of sub_180557878 @ 0x180557878
 * Callers:
 *     sub_1804547EC @ 0x1804547EC (sub_1804547EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805566BC @ 0x1805566BC (sub_1805566BC.c)
 *     sub_1805570C4 @ 0x1805570C4 (sub_1805570C4.c)
 *     sub_1805577E0 @ 0x1805577E0 (sub_1805577E0.c)
 */

__int64 __fastcall sub_180557878(__int64 (__fastcall ***a1)(_QWORD, const IID *, IUnknown **))
{
  unsigned int v1; // esi
  int v3; // [rsp+38h] [rbp+10h] BYREF
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  if ( (int)sub_1805570C4(a1, (void **)&v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v4 + 48LL))(v4, 1891631104LL, &v3) >= 0
      && (v3 & 0x60000000) == 0x60000000
      && (v3 & 0x400000) == 0
      && (v3 & 0x10800000) != 0
      && !(unsigned int)sub_1805566BC(v4)
      || sub_1805577E0(v4) )
    {
      v1 = 1;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
