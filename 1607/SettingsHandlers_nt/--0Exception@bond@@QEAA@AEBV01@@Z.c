/*
 * XREFs of ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x18026576C
 * Callers:
 *     ??0CoreException@bond@@QEAA@AEBU01@@Z @ 0x1802656F4 (--0CoreException@bond@@QEAA@AEBU01@@Z.c)
 *     ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x180265C90 (--0StreamException@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180009210 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0exception@@QEAA@AEBV0@@Z_0 @ 0x1800197FC (--0exception@@QEAA@AEBV0@@Z_0.c)
 */

// Hidden C++ exception states: #wind=1
bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, const struct bond::Exception *a2)
{
  _QWORD *v4; // rdx

  exception::exception(this, a2);
  v4 = 0LL;
  if ( a2 )
    v4 = (_QWORD *)((char *)a2 + 24);
  std::string::string((_QWORD *)this + 3, v4);
  *(_QWORD *)this = &bond::Exception::`vftable';
  return this;
}
