/*
 * XREFs of _Microsoft::Diagnostics::CGetFileActionDef::CheckAllowedList_::_1_::dtor$1 @ 0x1801766AB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x180175FE0 (--1-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@XZ.c)
 */

__int64 (__fastcall ***__fastcall Microsoft::Diagnostics::CGetFileActionDef::CheckAllowedList_::_1_::dtor_1(
        __int64 a1,
        __int64 a2))(_QWORD, __int64)
{
  __int64 (__fastcall ***result)(_QWORD, __int64); // rax

  result = (__int64 (__fastcall ***)(_QWORD, __int64))(*(_DWORD *)(a2 + 32) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(a2 + 128);
  }
  return result;
}
