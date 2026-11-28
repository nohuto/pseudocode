/*
 * XREFs of sub_180580148 @ 0x180580148
 * Callers:
 *     sub_18057FCD0 @ 0x18057FCD0 (sub_18057FCD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180580558 @ 0x180580558 (sub_180580558.c)
 */

__int64 __fastcall sub_180580148(__int64 *a1, __int64 a2, bool *a3)
{
  _DWORD *v4; // rsi
  __int64 v6; // rbp
  int v7; // edi
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_DWORD *)a1[1];
  v6 = *a1;
  v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 72LL))(a2, v4);
  if ( v7 >= 0 )
  {
    if ( !*v4 && (int)sub_180580558(v6, &v9) >= 0 )
      *v4 = v9;
    *a3 = *(_DWORD *)a1[1] == 0;
  }
  return (unsigned int)v7;
}
