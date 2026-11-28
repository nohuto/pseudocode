/*
 * XREFs of sub_1400596C4 @ 0x1400596C4
 * Callers:
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x140059AF4 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     sub_140028F3C @ 0x140028F3C (sub_140028F3C.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     sub_140059860 @ 0x140059860 (sub_140059860.c)
 */

__int64 __fastcall sub_1400596C4(unsigned int *a1)
{
  unsigned int v2; // ebx
  int v3; // eax
  unsigned int Data; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  Data = 0;
  v3 = sub_140028F3C(L"SetupShutdownRequired", (LPBYTE)&Data);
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
    sub_140059860();
  }
  return v2;
}
