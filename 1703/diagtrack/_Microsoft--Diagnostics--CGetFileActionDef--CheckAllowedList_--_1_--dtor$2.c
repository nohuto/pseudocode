/*
 * XREFs of _Microsoft::Diagnostics::CGetFileActionDef::CheckAllowedList_::_1_::dtor$2 @ 0x1801766D4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x180175FE0 (--1-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@XZ.c)
 */

__int64 (__fastcall ***__fastcall Microsoft::Diagnostics::CGetFileActionDef::CheckAllowedList_::_1_::dtor_2(
        __int64 a1,
        __int64 a2))(_QWORD, __int64)
{
  __int64 (__fastcall ***result)(_QWORD, __int64); // rax

  result = (__int64 (__fastcall ***)(_QWORD, __int64))(*(_DWORD *)(a2 + 32) & 2);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    return std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(a2 + 88);
  }
  return result;
}
