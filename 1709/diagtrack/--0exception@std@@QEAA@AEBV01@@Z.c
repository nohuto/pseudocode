/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z @ 0x18002B000
 * Callers:
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x18002AED8 (--0ResultException@wil@@QEAA@AEBV01@@Z.c)
 *     ??0_System_error@std@@QEAA@AEBV01@@Z @ 0x18004FD70 (--0_System_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x18004FDA8 (--0logic_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0domain_error@std@@QEAA@AEBV01@@Z @ 0x1800573C8 (--0domain_error@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x180006948 (_o___std_exception_copy_0.c)
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  o___std_exception_copy_0((__int64)a2 + 8);
  return this;
}
