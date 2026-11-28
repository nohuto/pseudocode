/*
 * XREFs of sub_1800E1910 @ 0x1800E1910
 * Callers:
 *     sub_1800E2360 @ 0x1800E2360 (sub_1800E2360.c)
 *     sub_18016DF50 @ 0x18016DF50 (sub_18016DF50.c)
 *     sub_18016DF60 @ 0x18016DF60 (sub_18016DF60.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E1910(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r10
  int v6; // esi
  __int64 *v7; // r8
  _DWORD *v8; // r10
  __int64 v9; // rdi
  _DWORD *v10; // rcx

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  v6 = sub_180096AA0(a1, v5, v4);
  if ( v6 >= 0 )
    goto LABEL_5;
  v9 = a1 + 24;
  if ( sub_180095C50(v8, dword_1805F5E58) )
  {
    *v7 = v9;
    v6 = 0;
LABEL_5:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
  if ( sub_180095C50(v10, dword_180614E78) )
  {
    v6 = 0;
    *v7 = v9 + 8;
  }
  else
  {
    v6 = -2147467262;
  }
  if ( v6 >= 0 )
    goto LABEL_5;
  return (unsigned int)v6;
}
