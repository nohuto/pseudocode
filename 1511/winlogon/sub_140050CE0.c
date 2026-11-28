/*
 * XREFs of sub_140050CE0 @ 0x140050CE0
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14004FF6C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     sub_140050D88 @ 0x140050D88 (sub_140050D88.c)
 */

__int64 __fastcall sub_140050CE0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = sub_140050D88(a1, a2, a3);
  if ( !v3 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids, v3);
  }
  return v3;
}
