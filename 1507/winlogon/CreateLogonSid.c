/*
 * XREFs of CreateLogonSid @ 0x14000B560
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400028D0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FD80 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

PSID CreateLogonSid()
{
  NTSTATUS v0; // eax
  LUID LocallyUniqueId; // [rsp+60h] [rbp-28h] BYREF
  PSID Sid; // [rsp+68h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+70h] [rbp-18h] BYREF

  Sid = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v0 = NtAllocateLocallyUniqueId(&LocallyUniqueId);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18LL,
        &WPP_5c1bd9dd8ed1d510c5ddce8f4e34db12_Traceguids,
        (unsigned int)v0);
    }
  }
  else
  {
    RtlAllocateAndInitializeSid(
      &IdentifierAuthority,
      3u,
      5u,
      LocallyUniqueId.HighPart,
      LocallyUniqueId.LowPart,
      0,
      0,
      0,
      0,
      0,
      &Sid);
  }
  return Sid;
}
