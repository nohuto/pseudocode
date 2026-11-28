/*
 * XREFs of ??1bad_alloc@std@@UEAA@XZ @ 0x180111480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::bad_alloc::~bad_alloc(exception *this)
{
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  exception::~exception(this);
}
