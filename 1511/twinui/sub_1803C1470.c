/*
 * XREFs of sub_1803C1470 @ 0x1803C1470
 * Callers:
 *     sub_1803C14D8 @ 0x1803C14D8 (sub_1803C14D8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C1470(__int64 a1)
{
  __int64 v1; // rsi
  __int64 ClassInfoPtr; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  ClassInfoPtr = DirectUI::ModernProgressBar::GetClassInfoPtr();
  return (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL))(v1, ClassInfoPtr);
}
