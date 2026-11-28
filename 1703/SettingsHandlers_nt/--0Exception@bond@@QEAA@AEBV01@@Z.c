/*
 * XREFs of ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x1800E2724
 * Callers:
 *     ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x1800E2980 (--0StreamException@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000A830 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0exception@@QEAA@AEBV0@@Z_0 @ 0x18001B9EE (--0exception@@QEAA@AEBV0@@Z_0.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall bond::Exception::Exception(const void **this, const struct bond::Exception *a2)
{
  exception::exception((exception *)this, a2);
  std::string::string(this + 3, (const void **)(((unsigned __int64)a2 + 24) & -(__int64)(a2 != 0LL)));
  *this = &bond::StreamException::`vftable';
  return this;
}
