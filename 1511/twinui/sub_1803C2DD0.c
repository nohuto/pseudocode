/*
 * XREFs of sub_1803C2DD0 @ 0x1803C2DD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C2DD0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int (__fastcall ***v7)(_QWORD); // rdi
  unsigned int v8; // eax
  __int64 v9; // rdi

  if ( *(_QWORD *)(a1 + 16) )
  {
    v7 = *(int (__fastcall ****)(_QWORD))(a1 + 24);
    if ( !v7 || (**v7)(*(_QWORD *)(a1 + 24)) >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 16) + 24LL))(
             *(_QWORD *)(a1 + 16),
             a3,
             a4);
      v9 = *(_QWORD *)(a1 + 24);
      if ( v9 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v9 + 8LL))(*(_QWORD *)(a1 + 24), v8);
    }
  }
  return 0LL;
}
