/*
 * XREFs of sub_1801EB3E0 @ 0x1801EB3E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EA408 @ 0x1801EA408 (sub_1801EA408.c)
 */

__int64 __fastcall sub_1801EB3E0(__int64 a1)
{
  __int128 v3; // [rsp+20h] [rbp-20h] BYREF
  __int128 v4; // [rsp+30h] [rbp-10h] BYREF
  __int64 v5; // [rsp+70h] [rbp+30h] BYREF
  __int64 v6; // [rsp+80h] [rbp+40h] BYREF
  __int64 v7; // [rsp+88h] [rbp+48h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  if ( (int)sub_1800D330C((_QWORD *)(a1 + 56), (__int64)&stru_18061F1E0, &v6) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
  v5 = 0LL;
  sub_180008184(&v5);
  if ( (int)sub_1800D330C((_QWORD *)(a1 + 64), (__int64)&stru_18061F8B0, &v5) >= 0 )
  {
    DWORD2(v3) = 0;
    *(_QWORD *)&v3 = sub_1801EBEA0;
    v4 = v3;
    sub_1801EA408(&v3, a1 - 24, &v4);
    if ( (_QWORD)v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 320LL))(v5, v3);
    DWORD2(v4) = 0;
    *(_QWORD *)&v4 = sub_1801EBF70;
    sub_1801EA408(&v7, a1 - 24, &v4);
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 168LL))(v5, v7);
    sub_180008184(&v7);
    sub_180008184((__int64 *)&v3);
  }
  sub_180008184(&v5);
  return sub_180008184(&v6);
}
