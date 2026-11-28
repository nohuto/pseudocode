/*
 * XREFs of sub_18026A8EC @ 0x18026A8EC
 * Callers:
 *     sub_180267C80 @ 0x180267C80 (sub_180267C80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180208490 @ 0x180208490 (sub_180208490.c)
 */

__int64 __fastcall sub_18026A8EC(__int64 a1)
{
  int v2; // ebp
  void (__fastcall ***v3)(_QWORD, const IID *, __int64); // rdi
  int v5[10]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF
  void (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // [rsp+60h] [rbp+18h] BYREF

  v5[0] = 0;
  v7 = 0LL;
  v6 = 1;
  v2 = sub_180208490((__int64 *)&v7, &v6, v5);
  if ( v2 >= 0 )
  {
    ((void (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD), _QWORD))(*v7)[3])(v7, 0LL);
    if ( v7 )
      v3 = (void (__fastcall ***)(_QWORD, const IID *, __int64))(v7 + 4);
    else
      v3 = 0LL;
    sub_180050ABC((__int64 *)(a1 + 176));
    if ( v3 )
      (**v3)(v3, &iid, a1 + 176);
  }
  sub_180008184((__int64 *)&v7);
  return (unsigned int)v2;
}
