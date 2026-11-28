/*
 * XREFs of sub_18059E300 @ 0x18059E300
 * Callers:
 *     sub_18052BB90 @ 0x18052BB90 (sub_18052BB90.c)
 *     sub_18053231C @ 0x18053231C (sub_18053231C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059E0AC @ 0x18059E0AC (sub_18059E0AC.c)
 */

__int64 __fastcall sub_18059E300(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+20h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, _DWORD *, __int64 *); // [rsp+50h] [rbp+30h] BYREF
  __int64 v8; // [rsp+58h] [rbp+38h] BYREF

  v6 = 0LL;
  sub_1800CE624(&v6);
  v6 = 0LL;
  v7 = 0LL;
  v8 = a1;
  sub_180008184((__int64 *)&v7);
  v4 = sub_18059E0AC((__int64 *)&v7, &v8);
  if ( v4 >= 0 )
    v4 = (**v7)(v7, dword_18061FBB8, &v6);
  sub_180008184((__int64 *)&v7);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, v6);
  sub_1800CE624(&v6);
  return (unsigned int)v4;
}
