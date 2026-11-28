/*
 * XREFs of ProductIdFromPackageFamilyName @ 0x1800B8E30
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32FromResult@@YAKJ@Z @ 0x180035810 (-Win32FromResult@@YAKJ@Z.c)
 *     ?VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z @ 0x18006A398 (-VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z @ 0x1800B894C (-HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z.c)
 */

__int64 __fastcall ProductIdFromPackageFamilyName(WCHAR *SourceString, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  struct _GUID *v5; // r8
  signed int v6; // eax

  v2 = 0;
  if ( SourceString && a2 && !(unsigned int)ARI::Internal::VerifyPackageFamilyName((ARI::Internal *)SourceString, a2) )
  {
    v6 = ReservedForLocalUse::HashThePackageFamilyName(SourceString, a2, v5);
    if ( v6 < 0 )
      return (unsigned int)Win32FromResult(v6);
  }
  else
  {
    return 87;
  }
  return v2;
}
