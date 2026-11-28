/*
 * XREFs of GetGlobalizationUserSettingsKind @ 0x180032018
 * Callers:
 *     OpenGlobalizationUserSettingsKey @ 0x180031F90 (OpenGlobalizationUserSettingsKey.c)
 *     IsGlobalizationUserSettingsKeyRedirected @ 0x1800C1580 (IsGlobalizationUserSettingsKeyRedirected.c)
 * Callees:
 *     <none>
 */

__int64 GetGlobalizationUserSettingsKind()
{
  unsigned int v0; // ecx
  BOOLEAN IsMultiSessionSku; // al

  if ( dword_18021A6A8 )
  {
    return (unsigned int)dword_18021AE28;
  }
  else
  {
    IsMultiSessionSku = RtlIsMultiSessionSku();
    v0 = dword_18021AE28;
    dword_18021A6A8 = 1;
    if ( !IsMultiSessionSku )
      v0 = 1;
    dword_18021AE28 = v0;
  }
  return v0;
}
