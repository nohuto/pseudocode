/*
 * XREFs of ??0invalid_operation@pplx@@QEAA@AEBV01@@Z @ 0x180110A34
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180009210 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0exception@@QEAA@AEBV0@@Z_0 @ 0x1800197FC (--0exception@@QEAA@AEBV0@@Z_0.c)
 */

// Hidden C++ exception states: #wind=1
pplx::invalid_operation *__fastcall pplx::invalid_operation::invalid_operation(
        pplx::invalid_operation *this,
        const struct pplx::invalid_operation *a2)
{
  exception::exception(this, a2);
  *(_QWORD *)this = &pplx::invalid_operation::`vftable';
  std::string::string((_QWORD *)this + 3, (_QWORD *)a2 + 3);
  return this;
}
