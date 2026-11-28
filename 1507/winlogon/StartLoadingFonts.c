/*
 * XREFs of StartLoadingFonts @ 0x140012598
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 StartLoadingFonts()
{
  ULONG v0; // ebx
  int v1; // eax
  unsigned int v2; // edi

  v0 = 0;
  v1 = TpSimpleTryPost(FontLoaderWorkerCallback, 0LL, 0LL);
  v2 = v1;
  if ( v1 < 0 )
  {
    v0 = RtlNtStatusToDosError(v1);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_3621a0a4e869d82da47560c387f39036_Traceguids, v2);
    }
  }
  return v0;
}
