/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z @ 0x1800CC43C
 * Callers:
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x1800CC370 (--0ResultException@wil@@QEAA@AEBV01@@Z.c)
 *     ??0_System_error@std@@QEAA@AEBV01@@Z @ 0x1800CE7A8 (--0_System_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0domain_error@std@@QEAA@AEBV01@@Z @ 0x1800D42B0 (--0domain_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x1800D4378 (--0logic_error@std@@QEAA@AEBV01@@Z.c)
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
