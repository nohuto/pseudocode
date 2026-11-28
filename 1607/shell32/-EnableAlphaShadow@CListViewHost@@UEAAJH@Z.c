/*
 * XREFs of ?EnableAlphaShadow@CListViewHost@@UEAAJH@Z @ 0x1800220B0
 * Callers:
 *     ?EnableAlphaShadow@CDefView@@UEAAJH@Z @ 0x18001F5A0 (-EnableAlphaShadow@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::EnableAlphaShadow(CListViewHost *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 29) + 1088LL))(*((_QWORD *)this + 29));
}
