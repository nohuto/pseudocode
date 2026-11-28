/*
 * XREFs of ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1800CF7E4
 * Callers:
 *     _lambda_95a38860529559509a84da1a8c097cac_::operator() @ 0x1800CEBA4 (_lambda_95a38860529559509a84da1a8c097cac_--operator().c)
 *     _anonymous_namespace_::GetNameFromPath @ 0x1801C7D74 (_anonymous_namespace_--GetNameFromPath.c)
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x18023D874 (-CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJ.c)
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x18023F98C (-_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x18027B150 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall wil::FindLastPathSegment(LPCWSTR lpStringSource, const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  int v4; // eax
  int StringOrdinal; // eax

  v2 = -1LL;
  do
    ++v2;
  while ( lpStringSource[v2] );
  if ( !v2 || (v4 = v2 - 1, lpStringSource[v2 - 1] != 92) )
    v4 = v2;
  StringOrdinal = FindStringOrdinal(0x800000u, lpStringSource, v4, L"\\", 1, 1);
  if ( StringOrdinal == -1 )
    return &lpStringSource[v2];
  else
    return &lpStringSource[StringOrdinal + 1];
}
