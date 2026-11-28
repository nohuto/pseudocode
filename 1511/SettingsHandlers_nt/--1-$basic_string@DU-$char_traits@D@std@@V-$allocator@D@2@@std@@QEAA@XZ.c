/*
 * XREFs of ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800A0588
 * Callers:
 *     _std::collate_unsigned_short_::_Getcat_::_1_::dtor$1 @ 0x180121E1A (_std--collate_unsigned_short_--_Getcat_--_1_--dtor$1.c)
 *     _std::locale::name_::_1_::dtor$0 @ 0x180125139 (_std--locale--name_--_1_--dtor$0.c)
 *     _std::ios_base::failure::failure_::_1_::dtor$0 @ 0x18022B191 (_std--ios_base--failure--failure_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::string::~string(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  return std::string::_Tidy(a1, a2, 0LL);
}
