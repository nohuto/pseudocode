/*
 * XREFs of sub_1800B9D30 @ 0x1800B9D30
 * Callers:
 *     sub_1801673A0 @ 0x1801673A0 (sub_1801673A0.c)
 *     sub_1801673B0 @ 0x1801673B0 (sub_1801673B0.c)
 *     sub_1801673C0 @ 0x1801673C0 (sub_1801673C0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180116C80 @ 0x180116C80 (sub_180116C80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B9D30(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  _DWORD *v9; // r10
  __int64 v10; // rdi
  int v11; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v4, &stru_1805EED80) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v7, v6) )
  {
    *v8 = a1;
    v11 = 0;
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v11;
  }
  v10 = a1 + 8;
  if ( *v9 == 1314661968 && v9[1] == 1330577136 && v9[2] == 2038597036 && v9[3] == -814087383 )
  {
    *v8 = v10;
    v11 = 0;
  }
  else
  {
    v11 = sub_180096AA0(v10 + 8, v9, v8);
    if ( v11 < 0 )
      v11 = sub_180116C80(v10 + 32);
  }
  if ( v11 >= 0 )
    goto LABEL_10;
  return (unsigned int)v11;
}
