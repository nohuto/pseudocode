/*
 * XREFs of EQoSpProcessPolicyChange @ 0x1C0149410
 * Callers:
 *     EQoSProcessPolicyChangeNotification @ 0x1C01E10D8 (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     EQoSLookupPolicyTableEx @ 0x1C00B5D34 (EQoSLookupPolicyTableEx.c)
 *     WPP_SF_qd @ 0x1C0117CF4 (WPP_SF_qd.c)
 *     Template_qq @ 0x1C01274E8 (Template_qq.c)
 *     EQoSpTrimUserPolicyList @ 0x1C014A1CC (EQoSpTrimUserPolicyList.c)
 *     Template_q @ 0x1C014A3B8 (Template_q.c)
 *     WPP_SF_qZD @ 0x1C014A6D4 (WPP_SF_qZD.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C01E1334 (EQoSpReadAndEstablishPolicyTable.c)
 *     EQoSProcessGlobalSettings @ 0x1C01E241C (EQoSProcessGlobalSettings.c)
 */

__int64 __fastcall EQoSpProcessPolicyChange(PSID Sid1, unsigned int a2)
{
  int v4; // ebx
  HANDLE v5; // rax
  unsigned int CurrentProcessId; // eax
  int v7; // edx
  int v8; // r8d
  _QWORD *v9; // rcx
  int v10; // ebx
  int v11; // edi
  __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-38h]
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    if ( Sid1 )
    {
      UnicodeString.Length = 0;
      *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
      *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
      HIWORD(UnicodeString.Buffer) = 0;
      if ( RtlConvertSidToUnicodeString(&UnicodeString, Sid1, 1u) >= 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
          WPP_SF_qZD(*((_QWORD *)WPP_GLOBAL_Control + 3), v7, v8, CurrentProcessId, (__int64)&UnicodeString, a2 & 1);
        }
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
    {
      v4 = a2 & 1;
      v5 = PsGetCurrentProcessId();
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_6f9f76f645b7d7a7c35af4a5f7e837f1_Traceguids,
        v5,
        v4);
    }
  }
  EQoSpTrimUserPolicyList();
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v9 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, Sid1, 0LL);
  if ( v9 && (a2 & 1) != 0 )
  {
    v9[2] = MEMORY[0xFFFFF78000000014];
    _InterlockedDecrement(&dword_1C01BB248);
    KeLowerIrql(NewIrql);
    v10 = 0;
  }
  else
  {
    _InterlockedDecrement(&dword_1C01BB248);
    KeLowerIrql(NewIrql);
    v10 = EQoSpReadAndEstablishPolicyTable(Sid1);
    if ( v10 < 0 )
    {
      if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
      {
        LODWORD(v13) = v10;
        Template_qq(Microsoft_Windows_EQoSHandle, &PolicyRefreshError, 0LL, Sid1 == 0LL, v13);
      }
    }
    else if ( (Microsoft_Windows_EQoSEnableBits & 1) != 0 )
    {
      Template_q(Microsoft_Windows_EQoSHandle, &PolicyRefreshWithChangeInfo, 0LL, Sid1 == 0LL);
    }
  }
  if ( Sid1 )
    return (unsigned int)v10;
  v11 = v10;
  v10 = EQoSProcessGlobalSettings(a2);
  if ( v10 < 0 )
    return (unsigned int)v10;
  result = (unsigned int)v11;
  if ( v11 >= 0 )
    return (unsigned int)v10;
  return result;
}
