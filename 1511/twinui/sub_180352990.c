/*
 * XREFs of sub_180352990 @ 0x180352990
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180351BE0 @ 0x180351BE0 (sub_180351BE0.c)
 */

__int64 __fastcall sub_180352990(__int64 a1, double *a2)
{
  int v4; // ebx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return 2147500035LL;
  if ( *(_QWORD *)(a1 + 288) )
  {
    v5 = 0LL;
    v4 = sub_180351BE0((_QWORD *)(a1 + 288), &v5);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, double *))(*(_QWORD *)v5 + 40LL))(v5, a2);
    sub_1800CE624(&v5);
  }
  else
  {
    *a2 = (double)*(int *)(a1 + 344);
    a2[1] = (double)*(int *)(a1 + 348);
    a2[2] = (double)(*(_DWORD *)(a1 + 352) - *(_DWORD *)(a1 + 344));
    v4 = 0;
    a2[3] = (double)(*(_DWORD *)(a1 + 356) - *(_DWORD *)(a1 + 348));
  }
  return (unsigned int)v4;
}
