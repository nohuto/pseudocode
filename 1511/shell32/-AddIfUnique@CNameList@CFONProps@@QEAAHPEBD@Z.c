/*
 * XREFs of ?AddIfUnique@CNameList@CFONProps@@QEAAHPEBD@Z @ 0x180385D8C
 * Callers:
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x1803861CC (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 * Callees:
 *     sub_1803860F0 @ 0x1803860F0 (sub_1803860F0.c)
 */

__int64 __fastcall CFONProps::CNameList::AddIfUnique(CFONProps::CNameList *this, const char *a2)
{
  __int64 v3; // rdi

  if ( a2 && *((_DWORD *)this + 32) < 0x10u && (int)sub_1803860F0(a2) >= 0 )
  {
    v3 = 0LL;
    if ( !*((_DWORD *)this + 32) )
    {
LABEL_7:
      ++*((_DWORD *)this + 32);
      return 1LL;
    }
    while ( StrCmpW(*((PCWSTR *)this + v3), *((PCWSTR *)this + *((unsigned int *)this + 32))) )
    {
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= *((_DWORD *)this + 32) )
        goto LABEL_7;
    }
    CoTaskMemFree(*((LPVOID *)this + *((unsigned int *)this + 32)));
  }
  return 0LL;
}
