/*
 * XREFs of ?IsInnateProperty@CFSFolder@@UEAAJW4HANDLERFLAGS@@AEBU_tagpropertykey@@PEAH@Z @ 0x180172D20
 * Callers:
 *     ?_IsInnateProperty@CFSPropertyStoreFactory@@AEAAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z @ 0x18014D618 (-_IsInnateProperty@CFSPropertyStoreFactory@@AEAAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z.c)
 *     ?GetValue@CFSFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180197880 (-GetValue@CFSFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_DoesHandlerOverrideProperty@@YAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z @ 0x18017629C (-_DoesHandlerOverrideProperty@@YAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z.c)
 *     ?s_LookupHelperForKey@CFSFolder@@KAPEBUPKEYTOGETDETAILSEXHELPER@1@AEBU_tagpropertykey@@@Z @ 0x180184FF4 (-s_LookupHelperForKey@CFSFolder@@KAPEBUPKEYTOGETDETAILSEXHELPER@1@AEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CFSFolder::IsInnateProperty(
        __int64 a1,
        unsigned int a2,
        const struct _tagpropertykey *a3,
        _DWORD *a4)
{
  int v6; // ebx
  __int64 result; // rax

  v6 = 0;
  if ( !(unsigned int)_DoesHandlerOverrideProperty(a2, a3) )
    LOBYTE(v6) = CFSFolder::s_LookupHelperForKey(a3) != 0LL;
  result = 0LL;
  *a4 = v6;
  return result;
}
