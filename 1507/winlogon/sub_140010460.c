/*
 * XREFs of sub_140010460 @ 0x140010460
 * Callers:
 *     ?ShouldSetupExecute@@YAHXZ @ 0x1400103C8 (-ShouldSetupExecute@@YAHXZ.c)
 * Callees:
 *     sub_140010640 @ 0x140010640 (sub_140010640.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 sub_140010460()
{
  unsigned int v0; // ebx
  unsigned int v1; // eax
  int Data; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  Data = 0;
  v1 = sub_140010640(L"Respecialize", (LPBYTE)&Data);
  if ( v1
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids, v1);
  }
  LOBYTE(v0) = Data != 0;
  return v0;
}
