/*
 * XREFs of sub_1800AFE3C @ 0x1800AFE3C
 * Callers:
 *     IsGlobalizationUserSettingsKeyRedirected @ 0x1800AFE80 (IsGlobalizationUserSettingsKeyRedirected.c)
 * Callees:
 *     <none>
 */

__int64 sub_1800AFE3C()
{
  BOOLEAN IsMultiSessionSku; // al
  unsigned int v1; // ecx

  if ( dword_1801C24BC )
  {
    return (unsigned int)dword_1801C24B8;
  }
  else
  {
    IsMultiSessionSku = RtlIsMultiSessionSku();
    v1 = dword_1801C24B8;
    dword_1801C24BC = 1;
    if ( !IsMultiSessionSku )
      v1 = 1;
    dword_1801C24B8 = v1;
  }
  return v1;
}
