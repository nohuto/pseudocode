/*
 * XREFs of ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14001EF40
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400028D0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FD80 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?SetIsAdminFlag@CUser@@AEAAKXZ @ 0x14001C938 (-SetIsAdminFlag@CUser@@AEAAKXZ.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall CUser::InitializeLogonData(
        CUser *this,
        PSID SourceSid,
        struct _LUID a3,
        void *a4,
        struct _MSV1_0_INTERACTIVE_PROFILE *a5,
        const struct _FILETIME *a6,
        struct _QUOTA_LIMITS *a7)
{
  PSID *v10; // rsi
  int InformationToken; // eax
  int v12; // eax
  PSID v13; // r15
  ULONG v14; // r12d
  HANDLE ProcessHeap; // rax
  void *v16; // rax
  void *v17; // rdi
  unsigned int IsAdminFlag; // r14d
  ULONG v19; // r15d
  HANDLE v20; // rax
  void *v21; // rax
  void *v22; // rdi
  CMachine *v23; // rcx
  __int64 v24; // rdx
  ULONG dwBytes[13]; // [rsp+34h] [rbp-34h] BYREF

  dwBytes[0] = 0;
  v10 = 0LL;
  *(_QWORD *)&dwBytes[1] = 0LL;
  InformationToken = NtQueryInformationToken(a4, TokenUser, 0LL, 0, dwBytes);
  if ( InformationToken != -1073741789 )
  {
    if ( InformationToken >= 0 )
      IsAdminFlag = 13;
    else
      IsAdminFlag = RtlNtStatusToDosError(InformationToken);
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_35;
    }
    v24 = 12LL;
    goto LABEL_20;
  }
  v10 = (PSID *)HeapAlloc(*((HANDLE *)this + 1), 8u, dwBytes[0]);
  *(_QWORD *)&dwBytes[1] = v10;
  if ( v10 )
  {
    v12 = NtQueryInformationToken(a4, TokenUser, v10, dwBytes[0], dwBytes);
    if ( v12 < 0 )
    {
      IsAdminFlag = RtlNtStatusToDosError(v12);
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_35;
      }
      v24 = 14LL;
    }
    else
    {
      v13 = *v10;
      v14 = RtlLengthSid(*v10);
      ProcessHeap = GetProcessHeap();
      v16 = HeapAlloc(ProcessHeap, 8u, v14);
      v17 = v16;
      if ( v16 )
        RtlCopySid(v14, v16, v13);
      *((_QWORD *)this + 18) = v17;
      if ( !v17 )
      {
        IsAdminFlag = 14;
        goto LABEL_35;
      }
      *((_QWORD *)this + 16) = a4;
      IsAdminFlag = CUser::SetIsAdminFlag(this);
      if ( !IsAdminFlag )
      {
        v19 = RtlLengthSid(SourceSid);
        v20 = GetProcessHeap();
        v21 = HeapAlloc(v20, 8u, v19);
        v22 = v21;
        if ( v21 )
          RtlCopySid(v19, v21, SourceSid);
        *((_QWORD *)this + 14) = v22;
        if ( v22 )
        {
          *((struct _LUID *)this + 15) = a3;
          *((_QWORD *)this + 27) = a5;
          *((struct _FILETIME *)this + 28) = *a6;
          if ( a7 )
            *(struct _QUOTA_LIMITS *)((char *)this + 152) = *a7;
        }
        else
        {
          IsAdminFlag = 14;
        }
        goto LABEL_35;
      }
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_35;
      }
      v24 = 15LL;
    }
LABEL_20:
    WPP_SF_D(*((_QWORD *)v23 + 2), v24, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids, IsAdminFlag);
    goto LABEL_35;
  }
  IsAdminFlag = 14;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
  }
LABEL_35:
  if ( v10 )
    HeapFree(*((HANDLE *)this + 1), 0, v10);
  if ( IsAdminFlag )
    *((_QWORD *)this + 16) = 0LL;
  return IsAdminFlag;
}
