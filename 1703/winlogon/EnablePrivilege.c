/*
 * XREFs of EnablePrivilege @ 0x14006CE70
 * Callers:
 *     ?SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z @ 0x140050ABC (-SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z.c)
 *     WxClientDisconnect @ 0x140050FB8 (WxClientDisconnect.c)
 * Callees:
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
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
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_39299afe6ebe3f9d1eb9f85915ffd7fc_Traceguids, v3);
  }
  return (unsigned int)v3;
}
