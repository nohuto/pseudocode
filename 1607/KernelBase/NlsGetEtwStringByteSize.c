/*
 * XREFs of NlsGetEtwStringByteSize @ 0x180005F38
 * Callers:
 *     WriteRegistryFailureEvent @ 0x180005E2C (WriteRegistryFailureEvent.c)
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     NlsUpdateLocale @ 0x1800A4520 (NlsUpdateLocale.c)
 *     SetCalendarInfoW @ 0x1800A4B70 (SetCalendarInfoW.c)
 *     SetLocaleInfoW @ 0x1800A5890 (SetLocaleInfoW.c)
 *     LoadCodePageAsDLL @ 0x1800A9BA0 (LoadCodePageAsDLL.c)
 *     NlsEventDataDescCreate @ 0x1800ABE60 (NlsEventDataDescCreate.c)
 *     NlsSetUserLocale @ 0x1800AC5F0 (NlsSetUserLocale.c)
 *     WriteErasETW @ 0x1800AD088 (WriteErasETW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsGetEtwStringByteSize(__int64 a1)
{
  unsigned __int64 v1; // rax

  v1 = -1LL;
  do
    ++v1;
  while ( *(_WORD *)(a1 + 2 * v1) );
  if ( v1 >= 0x400 )
    return 0LL;
  else
    return 2LL * (unsigned int)(v1 + 1);
}
