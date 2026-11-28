/*
 * XREFs of ??1bad_cast@std@@UEAA@XZ @ 0x1800D4AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::bad_cast::~bad_cast(std::bad_cast *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  __std_exception_destroy((char *)this + 8);
}
