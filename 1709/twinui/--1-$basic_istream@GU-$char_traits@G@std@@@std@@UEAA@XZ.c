/*
 * XREFs of ??1?$basic_istream@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x1800BA2D8
 * Callers:
 *     _std::basic_iostream_unsigned_short_std::char_traits_unsigned_short___::basic_iostream_unsigned_short_std::char_traits_unsigned_short____::_1_::dtor$1 @ 0x18024E34D (_std--basic_iostream_unsigned_short_std--char_traits_unsigned_short___--basic_iostream_unsigned_.c)
 * Callees:
 *     <none>
 */

void __fastcall std::basic_istream<unsigned short>::~basic_istream<unsigned short,std::char_traits<unsigned short>>(
        std::basic_istream<unsigned short> *this)
{
  *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)&this[-1].gap10[80] + 4LL) - 24] = std::basic_istream<unsigned short>::`vftable';
  *(_DWORD *)&this->gap0[*(int *)(*(_QWORD *)&this[-1].gap10[80] + 4LL) - 28] = *(_DWORD *)(*(_QWORD *)&this[-1].gap10[80]
                                                                                          + 4LL)
                                                                              - 24;
}
