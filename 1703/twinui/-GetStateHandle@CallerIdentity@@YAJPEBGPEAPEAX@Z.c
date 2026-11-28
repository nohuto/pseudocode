/*
 * XREFs of ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x180024A34
 * Callers:
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x18002475C (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z @ 0x1803BD708 (-_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CallerIdentity::GetStateHandle(const wchar_t *pszPackageFamilyName, void **phState)
{
  void *v3; // rax
  unsigned int v4; // ecx

  v3 = (void *)OpenStateExplicit(-6LL, pszPackageFamilyName);
  v4 = 0;
  *phState = v3;
  if ( !v3 )
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
