/*
 * XREFs of sub_180443B64 @ 0x180443B64
 * Callers:
 *     sub_180446084 @ 0x180446084 (sub_180446084.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802444D8 @ 0x1802444D8 (sub_1802444D8.c)
 *     sub_180443FAC @ 0x180443FAC (sub_180443FAC.c)
 *     sub_180444928 @ 0x180444928 (sub_180444928.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180443B64(__int64 a1, _QWORD *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rsi
  int v7; // esi
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  v4 = (__int64 *)sub_180443FAC(&v9);
  v5 = 0LL;
  if ( &v10 != v4 )
  {
    v5 = *v4;
    *v4 = 0LL;
  }
  v10 = v5;
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v5 )
  {
    v7 = sub_1802444D8(v5 + 40);
    if ( v7 >= 0 && a1 )
      v7 = sub_180444928(v5 + 40, a1);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v5)(v5, dword_180623210, a2);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v7;
}
