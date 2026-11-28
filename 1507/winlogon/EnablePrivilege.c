/*
 * XREFs of EnablePrivilege @ 0x140054064
 * Callers:
 *     ?SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z @ 0x140046400 (-SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z.c)
 *     WxClientDisconnect @ 0x1400468C0 (WxClientDisconnect.c)
 * Callees:
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall EnablePrivilege(ULONG Privilege, int a2)
{
  NTSTATUS v3; // ebx
  int OldValue; // [rsp+38h] [rbp+10h] BYREF

  OldValue = a2;
  v3 = RtlAdjustPrivilege(Privilege, 1u, 1u, (PBOOLEAN)&OldValue);
  if ( v3 == -1073741700 )
    v3 = RtlAdjustPrivilege(Privilege, 1u, 0, (PBOOLEAN)&OldValue);
  if ( v3 < 0
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_5c1bd9dd8ed1d510c5ddce8f4e34db12_Traceguids, v3);
  }
  return (unsigned int)v3;
}
