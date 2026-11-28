/*
 * XREFs of sub_180560504 @ 0x180560504
 * Callers:
 *     sub_180551520 @ 0x180551520 (sub_180551520.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180560338 @ 0x180560338 (sub_180560338.c)
 */

bool __fastcall sub_180560504(__int64 a1, __int64 a2)
{
  bool v3; // si
  CLSID clsid; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  ppv = 0LL;
  clsid = (CLSID)xmmword_1806A9840;
  sub_180008184((__int64 *)&ppv);
  if ( AssocCreate(&clsid, &stru_1806214D8, &ppv) >= 0
    && (*(int (__fastcall **)(void *, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, a1, 0LL, 0LL) >= 0 )
  {
    v3 = sub_180560338((int (__fastcall ***)(_QWORD, void *, __int64 *))ppv, a2);
  }
  sub_180008184((__int64 *)&ppv);
  return v3;
}
