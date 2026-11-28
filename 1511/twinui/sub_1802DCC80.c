/*
 * XREFs of sub_1802DCC80 @ 0x1802DCC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802DF298 @ 0x1802DF298 (sub_1802DF298.c)
 */

__int64 __fastcall sub_1802DCC80(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v6 = sub_1802DF298(a1 - 24, a2, &v9);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 168);
    v10 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 120LL))(v7, v9, &v10);
    if ( v6 >= 0 )
    {
      *(_DWORD *)(a3 + 8) = -1;
      *(_QWORD *)a3 = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v6 = 0;
    }
    sub_180008184(&v10);
  }
  return (unsigned int)v6;
}
