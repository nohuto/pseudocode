/*
 * XREFs of sub_180509C50 @ 0x180509C50
 * Callers:
 *     sub_18016F080 @ 0x18016F080 (sub_18016F080.c)
 *     sub_18016F090 @ 0x18016F090 (sub_18016F090.c)
 *     sub_18016F0A0 @ 0x18016F0A0 (sub_18016F0A0.c)
 *     sub_18016F0B0 @ 0x18016F0B0 (sub_18016F0B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180509BAC @ 0x180509BAC (sub_180509BAC.c)
 */

__int64 __fastcall sub_180509C50(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r9
  _DWORD *v6; // rdx
  int v7; // esi
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v7 = sub_180117F00(a1, v5, v4);
    if ( v7 >= 0 || (v7 = sub_180509BAC(a1 + 16, v6), v7 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)v7;
}
