/*
 * XREFs of GetGlobalizationUserSettingsKind @ 0x1800303D8
 * Callers:
 *     OpenGlobalizationUserSettingsKey @ 0x180030350 (OpenGlobalizationUserSettingsKey.c)
 *     IsGlobalizationUserSettingsKeyRedirected @ 0x1800C4330 (IsGlobalizationUserSettingsKeyRedirected.c)
 * Callees:
 *     <none>
 */

__int64 GetGlobalizationUserSettingsKind()
{
  unsigned int v0; // ecx
  BOOLEAN IsMultiSessionSku; // al

  if ( dword_1802338E0 )
  {
    return (unsigned int)dword_180233E78;
  }
  else
  {
    IsMultiSessionSku = RtlIsMultiSessionSku();
    v0 = dword_180233E78;
    dword_1802338E0 = 1;
    if ( !IsMultiSessionSku )
      v0 = 1;
    dword_180233E78 = v0;
  }
  return v0;
}
