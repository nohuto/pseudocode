/*
 * XREFs of sub_18038D138 @ 0x18038D138
 * Callers:
 *     sub_180388B20 @ 0x180388B20 (sub_180388B20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038D048 @ 0x18038D048 (sub_18038D048.c)
 */

__int64 __fastcall sub_18038D138(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, _DWORD *, _QWORD *); // rbx
  unsigned int v3; // esi
  __int64 (__fastcall ***v5)(_QWORD, _DWORD *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  sub_18038D048(&v5);
  v2 = v5;
  if ( v5 )
  {
    v3 = (**v5)(v5, dword_180621E38, a1);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _DWORD *, _QWORD *)))(*v2)[2])(v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
