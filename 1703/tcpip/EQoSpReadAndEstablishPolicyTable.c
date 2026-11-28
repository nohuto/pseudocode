/*
 * XREFs of EQoSpReadAndEstablishPolicyTable @ 0x1C0207A40
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x1C0154358 (EQoSpProcessPolicyChange.c)
 * Callees:
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     EQoSCleanupPolicyTable @ 0x1C015154C (EQoSCleanupPolicyTable.c)
 *     EQoSpMergePolicyTableList @ 0x1C01538C8 (EQoSpMergePolicyTableList.c)
 *     WPP_SF__sid_d @ 0x1C01554CC (WPP_SF__sid_d.c)
 *     EQoSOpenMachinePolicyRootKey @ 0x1C02088C4 (EQoSOpenMachinePolicyRootKey.c)
 *     EQoSOpenUserPolicyRootKey @ 0x1C02089C4 (EQoSOpenUserPolicyRootKey.c)
 *     EQoSProcessQoSPolicies @ 0x1C02091DC (EQoSProcessQoSPolicies.c)
 */

__int64 __fastcall EQoSpReadAndEstablishPolicyTable(PSID Sid1)
{
  int v2; // ebx
  __int64 v4[2]; // [rsp+30h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+20h] BYREF
  __int64 v6; // [rsp+78h] [rbp+38h] BYREF

  Handle = 0LL;
  v6 = 0LL;
  v4[1] = (__int64)v4;
  v4[0] = (__int64)v4;
  if ( Sid1 )
  {
    v2 = EQoSOpenUserPolicyRootKey(Sid1, L"\\Registry\\User\\%s\\SOFTWARE\\Policies\\Microsoft\\Windows\\QoS", &Handle);
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF__sid_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_8fa90324313334072315313b79c75b93_Traceguids,
          Sid1,
          v2);
      }
      goto LABEL_12;
    }
  }
  else
  {
    v2 = EQoSOpenMachinePolicyRootKey(&Handle);
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_8fa90324313334072315313b79c75b93_Traceguids,
          v2);
      }
LABEL_12:
      EQoSpMergePolicyTableList(Sid1, 0LL, (unsigned int *)&v6);
      if ( v2 == -1073741772 || v2 == -1073741766 )
        v2 = 0;
      goto LABEL_21;
    }
  }
  v2 = EQoSProcessQoSPolicies(Handle, (__int64)v4, (__int64)&v6);
  if ( v2 >= 0 )
  {
    EQoSpMergePolicyTableList(Sid1, (__int64)v4, (unsigned int *)&v6);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x16u, (__int64)&WPP_8fa90324313334072315313b79c75b93_Traceguids, v2);
  }
LABEL_21:
  if ( Handle )
    ZwClose(Handle);
  while ( (__int64 *)v4[0] != v4 )
    EQoSCleanupPolicyTable((__int64 *)v4[0], (__int64)&v6);
  return (unsigned int)v2;
}
