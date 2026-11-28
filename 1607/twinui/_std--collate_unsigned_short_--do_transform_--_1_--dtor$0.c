/*
 * XREFs of _std::collate_unsigned_short_::do_transform_::_1_::dtor$0 @ 0x1801FE296
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x180272FFC (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::collate_unsigned_short_::do_transform_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::pair<std::wstring,int>::~pair<std::wstring,int>(*(_QWORD *)(a2 + 72));
  }
  return result;
}
