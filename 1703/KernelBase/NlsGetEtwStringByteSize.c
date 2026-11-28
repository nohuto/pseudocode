/*
 * XREFs of NlsGetEtwStringByteSize @ 0x1800045F0
 * Callers:
 *     WriteRegistryFailureEvent @ 0x1800044E8 (WriteRegistryFailureEvent.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 *     NlsUpdateLocale @ 0x1800B65E0 (NlsUpdateLocale.c)
 *     SetCalendarInfoW @ 0x1800B6C30 (SetCalendarInfoW.c)
 *     SetLocaleInfoW @ 0x1800B7A30 (SetLocaleInfoW.c)
 *     LoadCodePageAsDLL @ 0x1800BBF30 (LoadCodePageAsDLL.c)
 *     NlsEventDataDescCreate @ 0x1800BE950 (NlsEventDataDescCreate.c)
 *     NlsSetUserLocale @ 0x1800BF13C (NlsSetUserLocale.c)
 *     WriteErasETW @ 0x1800BFE24 (WriteErasETW.c)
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
    return (unsigned int)(2 * v1 + 2);
}
