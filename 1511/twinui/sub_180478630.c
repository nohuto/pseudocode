/*
 * XREFs of sub_180478630 @ 0x180478630
 * Callers:
 *     <none>
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180458DB0 @ 0x180458DB0 (sub_180458DB0.c)
 *     sub_18047810C @ 0x18047810C (sub_18047810C.c)
 */

__int64 __fastcall sub_180478630(__int64 a1, _QWORD *a2, _DWORD *a3, _QWORD *a4)
{
  __int64 v6; // rax
  __int64 v9; // rdi
  __int64 *v10; // r9
  int v11; // esi

  *a4 = 0LL;
  v6 = *a2 - 0x404F1569D4F06E5DLL;
  if ( *a2 == 0x404F1569D4F06E5DLL )
    v6 = a2[1] - 0x7189678C54120EBALL;
  if ( v6 )
    return (unsigned int)sub_180458DB0(a1, a2, a3, a4);
  *a4 = 0LL;
  v9 = a1 - 56;
  if ( sub_180095C50(a3, &iid) )
  {
    *v10 = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    v11 = 0;
  }
  else
  {
    v11 = sub_18047810C(v9, a3);
    if ( v11 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
  }
  if ( v11 < 0 )
    return (unsigned int)sub_180458DB0(a1, a2, a3, a4);
  return (unsigned int)v11;
}
