/*
 * XREFs of ??1?$basic_iostream@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18024E9C4
 * Callers:
 *     _std::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$1 @ 0x18024E52E (_std--basic_stringstream_unsigned_short_std--char_traits_unsigned_short__std--alloc_ea_18024E52E.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18024EAC8 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??_G?$basic_iostream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x18024F280 (--_G-$basic_iostream@GU-$char_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::basic_iostream<unsigned short>::~basic_iostream<unsigned short,std::char_traits<unsigned short>>(
        std::basic_iostream<unsigned short> *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)&this[-1].gap10[80] + 4LL) - 32] = std::basic_iostream<unsigned short>::`vftable';
  v2 = *(int *)(*(_QWORD *)&this[-1].gap10[80] + 4LL);
  *(_DWORD *)&this->gap0[v2 - 36] = v2 - 32;
  *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)&this[-1].gap10[96] + 4LL) - 16] = std::basic_ostream<unsigned short>::`vftable';
  v3 = *(int *)(*(_QWORD *)&this[-1].gap10[96] + 4LL);
  *(_DWORD *)&this->gap0[v3 - 20] = v3 - 16;
  *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)&this[-1].gap10[80] + 4LL) - 32] = std::basic_istream<unsigned short>::`vftable';
  *(_DWORD *)&this->gap0[*(int *)(*(_QWORD *)&this[-1].gap10[80] + 4LL) - 36] = *(_DWORD *)(*(_QWORD *)&this[-1].gap10[80]
                                                                                          + 4LL)
                                                                              - 24;
}
