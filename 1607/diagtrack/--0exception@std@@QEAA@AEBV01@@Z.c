/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z @ 0x18007E5DC
 * Callers:
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x18007E508 (--0ResultException@wil@@QEAA@AEBV01@@Z.c)
 *     ??0runtime_error@std@@QEAA@AEBV01@@Z @ 0x18007FF20 (--0runtime_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0bad_cast@std@@QEAA@AEBV01@@Z @ 0x180117F78 (--0bad_cast@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  _o___std_exception_copy((char *)a2 + 8);
  return this;
}
