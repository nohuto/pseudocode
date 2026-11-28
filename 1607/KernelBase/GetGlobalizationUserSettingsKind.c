/*
 * XREFs of GetGlobalizationUserSettingsKind @ 0x18002882C
 * Callers:
 *     OpenGlobalizationUserSettingsKey @ 0x1800287A0 (OpenGlobalizationUserSettingsKey.c)
 *     IsGlobalizationUserSettingsKeyRedirected @ 0x1800AE6D0 (IsGlobalizationUserSettingsKeyRedirected.c)
 * Callees:
 *     <none>
 */

__int64 GetGlobalizationUserSettingsKind()
{
  unsigned int v0; // ecx
  BOOLEAN IsMultiSessionSku; // al

  if ( dword_1801F3500 )
  {
    return (unsigned int)dword_1801F3A1C;
  }
  else
  {
    IsMultiSessionSku = RtlIsMultiSessionSku();
    v0 = dword_1801F3A1C;
    dword_1801F3500 = 1;
    if ( !IsMultiSessionSku )
      v0 = 1;
    dword_1801F3A1C = v0;
  }
  return v0;
}
