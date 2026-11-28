/*
 * XREFs of ?_DefaultShowExt@CFSFolder@@IEAAHXZ @ 0x1804256D4
 * Callers:
 *     ?GetMaxLength@CFSFolder@@UEAAJPEBGPEAH@Z @ 0x180420C80 (-GetMaxLength@CFSFolder@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 */

__int64 __fastcall CFSFolder::_DefaultShowExt(CFSFolder *this)
{
  unsigned int v1; // ebx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v4; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( !*((_DWORD *)this + 148) )
  {
    SHGetSetSettings(&v4, 2u, 0);
    *((_DWORD *)this + 148) = 2 - ((*(_BYTE *)&v4 & 2) != 0);
  }
  LOBYTE(v1) = *((_DWORD *)this + 148) == 1;
  return v1;
}
