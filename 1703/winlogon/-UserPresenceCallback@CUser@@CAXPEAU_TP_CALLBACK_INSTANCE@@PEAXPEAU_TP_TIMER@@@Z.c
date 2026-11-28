/*
 * XREFs of ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140063A70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     WPP_SF_I @ 0x140064550 (WPP_SF_I.c)
 *     WPP_SF_II @ 0x14006458C (WPP_SF_II.c)
 *     WPP_SF_lIIII @ 0x140064798 (WPP_SF_lIIII.c)
 */

void __fastcall CUser::UserPresenceCallback(PTP_CALLBACK_INSTANCE a1, RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  RTL_SRWLOCK *v3; // rsi
  ULONGLONG Ptr; // r12
  int v6; // edi
  PVOID v7; // rax
  int Ptr_high; // r13d
  ULONGLONG TickCount64; // rbx
  int LastError; // eax
  CSession *v11; // rcx
  unsigned __int16 v12; // dx
  char v13; // bl
  char v14; // r13
  ULONGLONG v15; // rdx
  CSession *v16; // rcx
  ULONGLONG v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  ULONGLONG v20; // rax
  _TP_TIMER *v21; // rcx
  int v22; // eax
  unsigned int v23; // r9d
  unsigned __int64 v24; // rbx
  char *v25; // r9
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  ULONGLONG v29; // [rsp+58h] [rbp-B0h] BYREF
  ULONGLONG v30; // [rsp+60h] [rbp-A8h] BYREF
  ULONGLONG v31; // [rsp+68h] [rbp-A0h] BYREF
  tagLASTINPUTINFO plii; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER DueTime; // [rsp+78h] [rbp-90h] BYREF
  ULONG ChangeStamp; // [rsp+80h] [rbp-88h] BYREF
  char pData[32]; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG *v36; // [rsp+A8h] [rbp-60h]
  __int64 v37; // [rsp+B0h] [rbp-58h]
  int *v38; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  ULONGLONG *v40; // [rsp+C8h] [rbp-40h]
  __int64 v41; // [rsp+D0h] [rbp-38h]
  char *v42; // [rsp+D8h] [rbp-30h]
  __int64 v43; // [rsp+E0h] [rbp-28h]
  int *v44; // [rsp+E8h] [rbp-20h]
  __int64 v45; // [rsp+F0h] [rbp-18h]
  ULONGLONG *v46; // [rsp+F8h] [rbp-10h]
  __int64 v47; // [rsp+100h] [rbp-8h]
  __int64 *v48; // [rsp+108h] [rbp+0h]
  __int64 v49; // [rsp+110h] [rbp+8h]

  v3 = a2 + 57;
  LODWORD(v28) = 0;
  v30 = 0LL;
  v29 = 0LL;
  plii = 0LL;
  v31 = 0LL;
  DueTime.QuadPart = 0LL;
  LOWORD(v26) = 0;
  AcquireSRWLockExclusive(a2 + 57);
  Ptr = (ULONGLONG)a2[60].Ptr;
  v6 = LODWORD(a2[62].Ptr) + 1;
  v7 = a2[61].Ptr;
  Ptr_high = HIDWORD(a2[62].Ptr);
  v27 = v6;
  LODWORD(a2[62].Ptr) = v6;
  v30 = Ptr;
  v29 = (ULONGLONG)v7;
  if ( v3 )
  {
    ReleaseSRWLockExclusive(v3);
    Ptr = v30;
  }
  plii.cbSize = 8;
  TickCount64 = GetTickCount64();
  if ( !GetLastInputInfo(&plii) )
  {
    if ( (int)GetLastError() > 0 )
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    else
      LastError = GetLastError();
    LODWORD(v28) = LastError;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control )
      goto LABEL_13;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_12:
      v6 = v27;
LABEL_13:
      v13 = v26;
      v14 = v26;
      goto LABEL_14;
    }
    v12 = 169;
LABEL_11:
    WPP_SF_D(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids, LastError);
    goto LABEL_12;
  }
  v15 = TickCount64 - plii.dwTime;
  v31 = v15;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lIIII(*((_QWORD *)WPP_GLOBAL_Control + 2));
    v15 = v31;
    v16 = WPP_GLOBAL_Control;
  }
  v17 = v30;
  if ( v15 >= v30 )
  {
    if ( Ptr_high && TickCount64 < v29 )
    {
      v13 = v26;
      v14 = v26;
    }
    else
    {
      LastError = RtlQueryWnfStateData(&ChangeStamp, WNF_NASV_USER_PRESENT, UserPresenceWNFCallback, a2, 0LL);
      LODWORD(v28) = LastError;
      if ( LastError < 0 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_12;
        }
        v12 = 173;
        goto LABEL_11;
      }
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAEu, (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
      }
      v22 = NaForceEvaluateUserPresence();
      v14 = 1;
      if ( v22 < 0 )
      {
        v23 = (unsigned __int16)v22;
        if ( (_WORD)v22 )
          v23 = (unsigned __int16)v22 | 0xC0070000;
        LODWORD(v28) = v23;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAFu,
            (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
            v23);
        }
      }
      if ( TickCount64 >= v29 )
      {
        v24 = v30 * (unsigned int)(v27 + 1);
        if ( v24 > 0xDBBA0 )
          v24 = 900000LL;
        AcquireSRWLockExclusive(v3);
        v25 = (char *)a2[61].Ptr + v24;
        a2[61].Ptr = v25;
        v29 = (ULONGLONG)v25;
        if ( v3 )
          ReleaseSRWLockExclusive(v3);
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 176LL);
        }
      }
      v13 = v26;
    }
  }
  else
  {
    if ( v16 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 0x20) != 0 && *((_BYTE *)v16 + 25) >= 5u )
    {
      WPP_SF_I(*((_QWORD *)v16 + 2), 171LL);
      v17 = v30;
      v15 = v31;
    }
    Ptr = v17 - v15;
    AcquireSRWLockExclusive(v3);
    LODWORD(a2[62].Ptr) = 0;
    v20 = TickCount64 + Ptr;
    a2[61].Ptr = (PVOID)(TickCount64 + Ptr);
    v29 = TickCount64 + Ptr;
    v27 = 0;
    if ( v3 )
    {
      ReleaseSRWLockExclusive(v3);
      v20 = v29;
    }
    v13 = 1;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_II(*((_QWORD *)WPP_GLOBAL_Control + 2), v18, v19, Ptr, v20);
    }
    v14 = BYTE1(v26);
  }
  AcquireSRWLockExclusive(v3);
  v21 = (_TP_TIMER *)a2[59].Ptr;
  if ( v21 )
  {
    DueTime.QuadPart = -10000LL * Ptr;
    TpSetTimer(v21, &DueTime, 0, 0);
  }
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  v6 = v27;
LABEL_14:
  if ( Block )
  {
    if ( hProvider > 4u )
    {
      v37 = 8LL;
      v36 = &v30;
      v38 = &v27;
      v40 = &v31;
      v42 = (char *)&v26 + 1;
      v44 = &v26;
      v46 = &v29;
      v48 = &v28;
      v27 = v6;
      v39 = 4LL;
      v41 = 8LL;
      BYTE1(v26) = v13;
      v43 = 1LL;
      LOBYTE(v26) = v14;
      v45 = 1LL;
      v47 = 8LL;
      v49 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_14007F605,
        (LPCGUID)((char *)Block + 8),
        0LL,
        9u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
