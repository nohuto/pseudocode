/*
 * XREFs of ?IsInnateProperty@CFSFolder@@UEAAJW4HANDLERFLAGS@@AEBU_tagpropertykey@@PEAH@Z @ 0x180421D10
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoesHandlerOverrideProperty@@YAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z @ 0x1801160EC (-_DoesHandlerOverrideProperty@@YAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z.c)
 *     ?s_LookupHelperForKey@CFSFolder@@KAPEBUPKEYTOGETDETAILSEXHELPER@1@AEBU_tagpropertykey@@@Z @ 0x180116614 (-s_LookupHelperForKey@CFSFolder@@KAPEBUPKEYTOGETDETAILSEXHELPER@1@AEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CFSFolder::IsInnateProperty(__int64 a1, int a2, const struct _tagpropertykey *a3, _DWORD *a4)
{
  int v6; // ebx
  __int64 result; // rax

  v6 = 0;
  if ( !(unsigned int)_DoesHandlerOverrideProperty(a2, (__int64)a3) )
    LOBYTE(v6) = CFSFolder::s_LookupHelperForKey(a3) != 0LL;
  result = 0LL;
  *a4 = v6;
  return result;
}
