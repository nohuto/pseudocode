/*
 * XREFs of ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400155B0
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001270 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D970 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?SetIsAdminFlag@CUser@@AEAAKXZ @ 0x14001684C (-SetIsAdminFlag@CUser@@AEAAKXZ.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall CUser::InitializeLogonData(
        CUser *this,
        PSID SourceSid,
        struct _LUID a3,
        void *a4,
        struct _MSV1_0_INTERACTIVE_PROFILE *a5,
        int a6,
        const struct _FILETIME *a7,
        struct _QUOTA_LIMITS *a8)
{
  PSID *v11; // rsi
  int InformationToken; // eax
  int v13; // eax
  PSID v14; // r15
  ULONG v15; // r12d
  HANDLE ProcessHeap; // rax
  void *v17; // rax
  void *v18; // rdi
  ULONG IsAdminFlag; // r14d
  ULONG v20; // r15d
  HANDLE v21; // rax
  void *v22; // rax
  void *v23; // rdi
  CMachine *v24; // rcx
  __int64 v25; // rdx
  ULONG dwBytes[13]; // [rsp+34h] [rbp-34h] BYREF

  dwBytes[0] = 0;
  v11 = 0LL;
  *(_QWORD *)&dwBytes[1] = 0LL;
  InformationToken = NtQueryInformationToken(a4, TokenUser, 0LL, 0, dwBytes);
  if ( InformationToken != -1073741789 )
  {
    if ( InformationToken >= 0 )
      IsAdminFlag = 13;
    else
      IsAdminFlag = RtlNtStatusToDosError(InformationToken);
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_35;
    }
    v25 = 12LL;
    goto LABEL_20;
  }
  v11 = (PSID *)HeapAlloc(*((HANDLE *)this + 1), 8u, dwBytes[0]);
  *(_QWORD *)&dwBytes[1] = v11;
  if ( v11 )
  {
    v13 = NtQueryInformationToken(a4, TokenUser, v11, dwBytes[0], dwBytes);
    if ( v13 < 0 )
    {
      IsAdminFlag = RtlNtStatusToDosError(v13);
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_35;
      }
      v25 = 14LL;
    }
    else
    {
      v14 = *v11;
      v15 = RtlLengthSid(*v11);
      ProcessHeap = GetProcessHeap();
      v17 = HeapAlloc(ProcessHeap, 8u, v15);
      v18 = v17;
      if ( v17 )
        RtlCopySid(v15, v17, v14);
      *((_QWORD *)this + 19) = v18;
      if ( !v18 )
      {
        IsAdminFlag = 14;
        goto LABEL_35;
      }
      *((_QWORD *)this + 17) = a4;
      IsAdminFlag = CUser::SetIsAdminFlag(this);
      if ( !IsAdminFlag )
      {
        v20 = RtlLengthSid(SourceSid);
        v21 = GetProcessHeap();
        v22 = HeapAlloc(v21, 8u, v20);
        v23 = v22;
        if ( v22 )
          RtlCopySid(v20, v22, SourceSid);
        *((_QWORD *)this + 15) = v23;
        if ( v23 )
        {
          *((struct _LUID *)this + 16) = a3;
          *((_QWORD *)this + 28) = a5;
          *((_DWORD *)this + 58) = a6;
          *(struct _FILETIME *)((char *)this + 236) = *a7;
          if ( a8 )
            *(struct _QUOTA_LIMITS *)((char *)this + 160) = *a8;
        }
        else
        {
          IsAdminFlag = 14;
        }
        goto LABEL_35;
      }
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_35;
      }
      v25 = 15LL;
    }
LABEL_20:
    WPP_SF_D(*((_QWORD *)v24 + 2), v25, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids, IsAdminFlag);
    goto LABEL_35;
  }
  IsAdminFlag = 14;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
  }
LABEL_35:
  if ( v11 )
    HeapFree(*((HANDLE *)this + 1), 0, v11);
  if ( IsAdminFlag )
    *((_QWORD *)this + 17) = 0LL;
  return IsAdminFlag;
}
