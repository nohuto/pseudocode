/*
 * XREFs of sub_18040DA78 @ 0x18040DA78
 * Callers:
 *     sub_180407CF8 @ 0x180407CF8 (sub_180407CF8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18040DA78(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r14

  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180686560;
  *(_QWORD *)(a1 + 8) = off_180686540;
  *(_QWORD *)(a1 + 16) = off_180686508;
  *(_QWORD *)(a1 + 32) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &off_180686D48;
  *(_QWORD *)(a1 + 8) = off_180686D28;
  *(_QWORD *)(a1 + 16) = off_180686CF0;
  *(_QWORD *)(a1 + 40) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = a2[22];
  return a1;
}
