/*
 * XREFs of sub_140058074 @ 0x140058074
 * Callers:
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x1400584A4 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     sub_140010640 @ 0x140010640 (sub_140010640.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     sub_140058210 @ 0x140058210 (sub_140058210.c)
 */

__int64 __fastcall sub_140058074(unsigned int *a1)
{
  unsigned int v2; // ebx
  int v3; // eax
  unsigned int Data; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  Data = 0;
  v3 = sub_140010640(L"SetupShutdownRequired", (LPBYTE)&Data);
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids,
        v3);
    }
  }
  else if ( Data <= 2 )
  {
    *a1 = Data;
    v2 = 1;
    sub_140058210();
  }
  return v2;
}
