/*
 * XREFs of ??0Property@NetSetup2@@QEAA@AEBU_NETSETUPPROPERTY@@@Z @ 0x180179D34
 * Callers:
 *     ??$emplace_back@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAXAEBU_NETSETUPPROPERTY@@@Z @ 0x180179A78 (--$emplace_back@AEBU_NETSETUPPROPERTY@@@-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@Net.c)
 * Callees:
 *     ??$_Range_construct_or_tidy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x18003E5FC (--$_Range_construct_or_tidy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator.c)
 */

NetSetup2::Property *__fastcall NetSetup2::Property::Property(
        NetSetup2::Property *this,
        const struct _NETSETUPPROPERTY *a2)
{
  _QWORD *v4; // rcx
  const void *v5; // rdx
  __int64 v6; // r8

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 8);
  v4 = (_QWORD *)((char *)this + 24);
  v5 = (const void *)*((_QWORD *)a2 + 5);
  v6 = (__int64)v5 + *((unsigned int *)a2 + 9);
  *v4 = 0LL;
  v4[1] = 0LL;
  v4[2] = 0LL;
  std::vector<unsigned char>::_Range_construct_or_tidy<unsigned char const *>((__int64)v4, v5, v6);
  return this;
}
