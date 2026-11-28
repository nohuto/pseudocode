/*
 * XREFs of ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x1800C906C
 * Callers:
 *     ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x1800C9250 (--0StreamException@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180009E60 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall bond::Exception::Exception(const void **this, const struct bond::Exception *a2)
{
  exception::exception((exception *)this, a2);
  std::string::string(this + 3, (const void **)(((unsigned __int64)a2 + 24) & -(__int64)(a2 != 0LL)));
  *this = &bond::StreamException::`vftable';
  return this;
}
