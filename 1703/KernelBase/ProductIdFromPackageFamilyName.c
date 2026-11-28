/*
 * XREFs of ProductIdFromPackageFamilyName @ 0x1800CA740
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z @ 0x180014404 (-VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z @ 0x1800C942C (-HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z.c)
 */

__int64 __fastcall ProductIdFromPackageFamilyName(WCHAR *SourceString, unsigned __int16 *a2)
{
  struct _GUID *v4; // r8
  int v5; // eax
  unsigned int v6; // ecx

  if ( SourceString && a2 && !(unsigned int)ARI::Internal::VerifyPackageFamilyName((ARI::Internal *)SourceString, a2) )
  {
    v5 = ReservedForLocalUse::HashThePackageFamilyName(SourceString, a2, v4);
    v6 = v5;
    if ( v5 >= 0 )
    {
      return 0;
    }
    else if ( (v5 & 0x1FFF0000) == 0x70000 )
    {
      return (unsigned __int16)v5;
    }
  }
  else
  {
    return 87;
  }
  return v6;
}
