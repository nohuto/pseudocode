/*
 * XREFs of ??0invalid_operation@pplx@@QEAA@AEBV01@@Z @ 0x1800FFD94
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000A830 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0exception@@QEAA@AEBV0@@Z_0 @ 0x18001B9EE (--0exception@@QEAA@AEBV0@@Z_0.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall pplx::invalid_operation::invalid_operation(const void **this, const void **a2)
{
  exception::exception((exception *)this, (const struct exception *)a2);
  *this = &bond::StreamException::`vftable';
  std::string::string(this + 3, a2 + 3);
  return this;
}
