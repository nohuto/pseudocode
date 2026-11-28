/*
 * XREFs of sub_180011BBC @ 0x180011BBC
 * Callers:
 *     sub_180015100 @ 0x180015100 (sub_180015100.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180011BBC(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // r14
  _DWORD *v10; // r14

  v5 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1805F11A8;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)a1 = off_1805F1180;
  *(_QWORD *)(a1 + 16) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v10 = (_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 24) = a4;
  *(_DWORD *)(a1 + 28) = a5;
  if ( a3 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 128LL))(a2, a3, a1 + 32);
  }
  else if ( a4 == -1 )
  {
    *v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 72LL))(*(_QWORD *)(a1 + 16)) - 1;
  }
  if ( (*(_BYTE *)(a1 + 28) & 1) != 0 )
  {
    if ( a4 == -1 )
      --*v10;
    else
      ++*v10;
  }
  return a1;
}
