/*
 * XREFs of sub_180465570 @ 0x180465570
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180462910 @ 0x180462910 (sub_180462910.c)
 */

__int64 __fastcall sub_180465570(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // esi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, __int128 *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  if ( a1 == 32 )
    v6 = 0LL;
  else
    v6 = a1 - 16;
  *a2 = 0LL;
  sub_180462910((__int64 *)&v7, &v6);
  v3 = (__int64)v7;
  if ( v7 )
  {
    v4 = (**v7)(v7, &xmmword_1806232F0, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
