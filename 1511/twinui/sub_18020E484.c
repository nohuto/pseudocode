/*
 * XREFs of sub_18020E484 @ 0x18020E484
 * Callers:
 *     sub_18020AB98 @ 0x18020AB98 (sub_18020AB98.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020D0AC @ 0x18020D0AC (sub_18020D0AC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18020E484(__int64 *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  sub_180008184((__int64 *)&v7);
  if ( (int)sub_18020D0AC(&v7) >= 0 )
  {
    sub_180008184(&v6);
    v2 = (**v7)(v7, &unk_1806AA5D8, &v6);
    if ( v2 < 0 )
      sub_180145174((int)retaddr, 28, (int)"shell\\inc\\lockscreenappinterop.h", v2);
  }
  v3 = *a1;
  *a1 = v6;
  v6 = v3;
  sub_180008184((__int64 *)&v7);
  sub_180008184(&v6);
  return 0LL;
}
