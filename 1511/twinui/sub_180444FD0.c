/*
 * XREFs of sub_180444FD0 @ 0x180444FD0
 * Callers:
 *     sub_180444430 @ 0x180444430 (sub_180444430.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180444FD0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14

  v4 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18068E050;
  *(_QWORD *)(a1 + 8) = off_18068DF80;
  *(_QWORD *)(a1 + 24) = 1LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)a1 = &off_18068E0E8;
  *(_QWORD *)(a1 + 8) = off_18068DF80;
  *(_QWORD *)(a1 + 32) = L"Windows.Storage.Pickers.Provider.TargetFileRequestDeferral";
  *(_QWORD *)(a1 + 48) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
