/*
 * XREFs of sub_180456510 @ 0x180456510
 * Callers:
 *     sub_180455FD4 @ 0x180455FD4 (sub_180455FD4.c)
 *     sub_180456830 @ 0x180456830 (sub_180456830.c)
 *     sub_180456880 @ 0x180456880 (sub_180456880.c)
 *     sub_180457C80 @ 0x180457C80 (sub_180457C80.c)
 *     sub_180458550 @ 0x180458550 (sub_180458550.c)
 *     sub_18045BBA4 @ 0x18045BBA4 (sub_18045BBA4.c)
 *     sub_1804607F8 @ 0x1804607F8 (sub_1804607F8.c)
 *     sub_180460EF0 @ 0x180460EF0 (sub_180460EF0.c)
 *     sub_1804616D0 @ 0x1804616D0 (sub_1804616D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_180456510(__int64 a1)
{
  char v2; // si
  __int64 v3; // rax
  __int64 v5[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v6[2]; // [rsp+40h] [rbp-28h] BYREF

  v5[1] = -2LL;
  v2 = 0;
  v5[0] = 0LL;
  sub_180008184(v5);
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1806A97B0,
         &stru_1806213E0,
         v5) >= 0
    && (int)SHCORE_142(v5[0], v6) >= 0 )
  {
    v3 = v6[0] - 0x4F301C2164693913LL;
    if ( v6[0] == 0x4F301C2164693913LL )
      v3 = v6[1] - 0x563B6D90524E8FA9LL;
    if ( !v3 )
      v2 = 1;
  }
  sub_180008184(v5);
  return v2;
}
