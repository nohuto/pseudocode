/*
 * XREFs of ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x180069720
 * Callers:
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x1800107AC (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     _lambda_2653779511ef6ca074efc7050a5d5314_::operator() @ 0x18006949C (_lambda_2653779511ef6ca074efc7050a5d5314_--operator().c)
 *     ?_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z @ 0x180387FE0 (-_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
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
