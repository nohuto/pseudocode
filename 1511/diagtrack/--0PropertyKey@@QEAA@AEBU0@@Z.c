/*
 * XREFs of ??0PropertyKey@@QEAA@AEBU0@@Z @ 0x180086784
 * Callers:
 *     ??$_Uninit_move@PEAUPropertyKey@@PEAU1@V?$allocator@UPropertyKey@@@std@@U1@@std@@YAPEAUPropertyKey@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18003BC50 (--$_Uninit_move@PEAUPropertyKey@@PEAU1@V-$allocator@UPropertyKey@@@std@@U1@@std@@YAPEAUPropertyK.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

PropertyKey *__fastcall PropertyKey::PropertyKey(PropertyKey *this, const struct PropertyKey *a2)
{
  std::wstring::wstring(this, a2);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  return this;
}
