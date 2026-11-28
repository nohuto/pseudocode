/*
 * XREFs of NlsGetEtwStringByteSize @ 0x1800043F8
 * Callers:
 *     WriteRegistryFailureEvent @ 0x1800042EC (WriteRegistryFailureEvent.c)
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     NlsUpdateLocale @ 0x1800A5620 (NlsUpdateLocale.c)
 *     SetCalendarInfoW @ 0x1800A5C70 (SetCalendarInfoW.c)
 *     SetLocaleInfoW @ 0x1800A6990 (SetLocaleInfoW.c)
 *     LoadCodePageAsDLL @ 0x1800AACE0 (LoadCodePageAsDLL.c)
 *     NlsEventDataDescCreate @ 0x1800ACF40 (NlsEventDataDescCreate.c)
 *     NlsSetUserLocale @ 0x1800AD6E0 (NlsSetUserLocale.c)
 *     WriteErasETW @ 0x1800AE09C (WriteErasETW.c)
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
