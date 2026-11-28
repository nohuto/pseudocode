/*
 * XREFs of sub_1801303AC @ 0x1801303AC
 * Callers:
 *     sub_1801300A4 @ 0x1801300A4 (sub_1801300A4.c)
 *     sub_1801303A0 @ 0x1801303A0 (sub_1801303A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_18013045C @ 0x18013045C (sub_18013045C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801303AC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r10
  _DWORD *v6; // rdx
  int v7; // esi
  _QWORD *v8; // r8
  _DWORD *v9; // r10
  __int64 v10; // r9

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v7 = sub_180117F00(a1, v5, v4);
    if ( v7 >= 0 )
      goto LABEL_7;
    v7 = sub_180096AA0(a1 + 32, v6, v8);
    if ( v7 < 0 )
    {
      if ( sub_180095C50(v9, dword_180613A70) )
      {
        *v8 = v10;
        v7 = 0;
      }
      else
      {
        v7 = sub_18013045C(v10 + 8);
      }
    }
    if ( v7 >= 0 )
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v7;
  }
}
