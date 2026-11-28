/*
 * XREFs of ??1?$basic_istream@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x1800CF88C
 * Callers:
 *     _std::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$4 @ 0x18026F7AD (_std--basic_stringstream_unsigned_short_std--char_traits_unsigned_short__std--alloc_ea_18026F7AD.c)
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
