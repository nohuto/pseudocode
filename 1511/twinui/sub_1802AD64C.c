/*
 * XREFs of sub_1802AD64C @ 0x1802AD64C
 * Callers:
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_1803298B0 @ 0x1803298B0 (sub_1803298B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802AD64C(__int64 a1)
{
  __int64 v1; // rsi
  __int64 ClassInfoPtr; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  ClassInfoPtr = DirectUI::TouchButton::GetClassInfoPtr();
  return (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL))(v1, ClassInfoPtr);
}
