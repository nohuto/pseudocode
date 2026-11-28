/*
 * XREFs of sub_14004F7A0 @ 0x14004F7A0
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14004EA2C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     sub_14004F848 @ 0x14004F848 (sub_14004F848.c)
 */

__int64 __fastcall sub_14004F7A0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = sub_14004F848(a1, a2, a3);
  if ( !v3 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, (__int64)&WPP_b716f20034b1a63b4639a4d90746b46d_Traceguids, v3);
  }
  return v3;
}
