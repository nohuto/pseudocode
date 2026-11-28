/*
 * XREFs of ??1?$unique_ptr@XP6AHPEAX@Z@std@@QEAA@XZ @ 0x18011AC9C
 * Callers:
 *     _TokenInfo::TokenInfo_::_1_::dtor$1 @ 0x18011A8E1 (_TokenInfo--TokenInfo_--_1_--dtor$1.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall std::unique_ptr<void,int (*)(void *)>::~unique_ptr<void,int (*)(void *)>(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)a1 )
    return (*(__int64 (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)a1);
  return result;
}
