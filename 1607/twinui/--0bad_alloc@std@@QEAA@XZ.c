/*
 * XREFs of ??0bad_alloc@std@@QEAA@XZ @ 0x1803C02C4
 * Callers:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 * Callees:
 *     <none>
 */

std::bad_alloc *__fastcall std::bad_alloc::bad_alloc(std::bad_alloc *this)
{
  const char *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = "bad allocation";
  exception::exception(this, &v3, 1);
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
