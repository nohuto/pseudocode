/*
 * XREFs of ??1?$basic_ostream@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x180012B2C
 * Callers:
 *     _std::basic_ostringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::basic_ostringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$1 @ 0x1801FDD62 (_std--basic_ostringstream_unsigned_short_std--char_traits_unsigned_short__std--allo_ea_1801FDD62.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::basic_ostream<unsigned short>::~basic_ostream<unsigned short,std::char_traits<unsigned short>>(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 16) + 4LL) + a1 - 16) = &std::basic_ostream<unsigned short>::`vftable';
  result = *(_QWORD *)(a1 - 16);
  *(_DWORD *)(*(int *)(result + 4) + a1 - 20) = *(_DWORD *)(result + 4) - 16;
  return result;
}
