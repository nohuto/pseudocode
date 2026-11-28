/*
 * XREFs of ?_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z @ 0x1804241B8
 * Callers:
 *     ?CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802F8000 (-CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18041EA60 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ustrcmp@@YAHPEBG0H@Z @ 0x1802439D8 (-_ustrcmp@@YAHPEBG0H@Z.c)
 *     ?_BuildAttributeString@CFSFolder@@IEAAJPEFBUIDFOLDER@@PEAGK@Z @ 0x180423DDC (-_BuildAttributeString@CFSFolder@@IEAAJPEFBUIDFOLDER@@PEAGK@Z.c)
 */

__int64 __fastcall CFSFolder::_CompareAttribs(CFSFolder *this, const struct IDFOLDER *a2, const struct IDFOLDER *a3)
{
  int v4; // ecx
  int v5; // eax
  int v6; // eax
  WCHAR String2[20]; // [rsp+20h] [rbp-68h] BYREF
  WCHAR String1[20]; // [rsp+48h] [rbp-40h] BYREF

  v4 = 0;
  if ( ((*((_WORD *)a2 + 6) ^ *((_WORD *)a3 + 6)) & 0x5827) != 0 )
  {
    v5 = CFSFolder::_BuildAttributeString(0LL, a2, String1);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v4 = CFSFolder::_BuildAttributeString((CFSFolder *)(unsigned int)v5, a3, String2);
      if ( v4 >= 0 )
      {
        v6 = _ustrcmp(String1, String2);
        if ( v6 <= 0 )
        {
          v4 = 0;
          if ( v6 < 0 )
            return 0xFFFF;
        }
        else
        {
          return 1;
        }
      }
    }
  }
  return (unsigned int)v4;
}
