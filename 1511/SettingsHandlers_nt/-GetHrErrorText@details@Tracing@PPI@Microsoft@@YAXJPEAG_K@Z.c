/*
 * XREFs of ?GetHrErrorText@details@Tracing@PPI@Microsoft@@YAXJPEAG_K@Z @ 0x180171DD0
 * Callers:
 *     ?LogFailureInternal@details@Tracing@PPI@Microsoft@@YAXAEBQEBU_TlgProvider_t@@PEBUPPITags@1234@AEBW4FailureType@234@JPEBD33PEAD@Z @ 0x180173628 (-LogFailureInternal@details@Tracing@PPI@Microsoft@@YAXAEBQEBU_TlgProvider_t@@PEBUPPITags@1234@AE.c)
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x180173F28 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::PPI::Tracing::details::GetHrErrorText(DWORD dwMessageId, WCHAR *a2, unsigned __int16 *a3)
{
  signed int v4; // eax
  WCHAR *v5; // rdx

  *a2 = 0;
  if ( dwMessageId )
  {
    v4 = FormatMessageW(0x1200u, 0LL, dwMessageId, 0x409u, a2, 0x104u, 0LL);
    if ( v4 >= 0 )
    {
      v5 = &a2[v4];
      do
      {
        if ( *v5 == 10 || *v5 == 13 )
          *v5 = 0;
        --v5;
        --v4;
      }
      while ( v4 >= 0 );
    }
  }
}
