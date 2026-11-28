/*
 * XREFs of EQoSpProcessPolicyChange @ 0x1C015E4D0
 * Callers:
 *     EQoSProcessPolicyChangeNotification @ 0x1C021AA8C (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     WPP_SF_qd @ 0x1C0121DEC (WPP_SF_qd.c)
 *     McTemplateK0qq @ 0x1C0122EE4 (McTemplateK0qq.c)
 *     McTemplateK0q @ 0x1C013B110 (McTemplateK0q.c)
 *     EQoSLookupPolicyTableEx @ 0x1C015C3F0 (EQoSLookupPolicyTableEx.c)
 *     EQoSpTrimUserPolicyList @ 0x1C015F240 (EQoSpTrimUserPolicyList.c)
 *     WPP_SF_qZD @ 0x1C015F728 (WPP_SF_qZD.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C021AD00 (EQoSpReadAndEstablishPolicyTable.c)
 *     EQoSProcessGlobalSettings @ 0x1C021BF40 (EQoSProcessGlobalSettings.c)
 */

__int64 __fastcall EQoSpProcessPolicyChange(PSID Sid1, unsigned int a2)
{
  int v4; // ebx
  HANDLE v5; // rax
  unsigned int CurrentProcessId; // eax
  int v7; // edx
  int v8; // r8d
  _QWORD *v9; // rcx
  signed int Arg1; // ebx
  int v11; // edi
  __int64 result; // rax
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    if ( Sid1 )
    {
      *(_QWORD *)&UnicodeString.Length = 0LL;
      UnicodeString.Buffer = 0LL;
      if ( RtlConvertSidToUnicodeString(&UnicodeString, Sid1, 1u) >= 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
          WPP_SF_qZD(*((_QWORD *)WPP_GLOBAL_Control + 3), v7, v8, CurrentProcessId, (__int64)&UnicodeString, a2 & 1);
        }
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      v4 = a2 & 1;
      v5 = PsGetCurrentProcessId();
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_8fa90324313334072315313b79c75b93_Traceguids,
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
    _InterlockedDecrement(&dword_1C01F34A8);
    KeLowerIrql(NewIrql);
    Arg1 = 0;
  }
  else
  {
    _InterlockedDecrement(&dword_1C01F34A8);
    KeLowerIrql(NewIrql);
    Arg1 = EQoSpReadAndEstablishPolicyTable(Sid1);
    if ( Arg1 < 0 )
    {
      if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        McTemplateK0qq((PMCGEN_TRACE_CONTEXT)&EQOS_EVENT_PROVIDER_Context, &PolicyRefreshError, 0LL, Sid1 == 0LL, Arg1);
    }
    else if ( (Microsoft_Windows_EQoSEnableBits & 1) != 0 )
    {
      McTemplateK0q(&EQOS_EVENT_PROVIDER_Context, &PolicyRefreshWithChangeInfo, 0LL, Sid1 == 0LL);
    }
  }
  if ( Sid1 )
    return (unsigned int)Arg1;
  v11 = Arg1;
  Arg1 = EQoSProcessGlobalSettings(a2);
  if ( Arg1 < 0 )
    return (unsigned int)Arg1;
  result = (unsigned int)v11;
  if ( v11 >= 0 )
    return (unsigned int)Arg1;
  return result;
}
