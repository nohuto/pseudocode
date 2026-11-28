/*
 * XREFs of ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x140016370
 * Callers:
 *     ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x140016160 (-InitializeBalloonReminderEvents@CUser@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     CreateSecurityDescriptor @ 0x140018440 (CreateSecurityDescriptor.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

void __fastcall CUser::InitializeEventsAndTimers(
        CUser *this,
        void **a2,
        void **a3,
        struct _TP_WAIT **a4,
        struct _TP_WAIT **WaitReturn,
        const unsigned __int16 *a6,
        void (__cdecl *Callback)(PTP_CALLBACK_INSTANCE, PVOID, PTP_WAIT, TP_WAIT_RESULT))
{
  PTP_WAIT *v7; // r14
  ULONG v11; // r13d
  void *v12; // rcx
  int v13; // eax
  void *SecurityDescriptor; // r14
  __int64 v15; // r9
  HANDLE v16; // r15
  DWORD v17; // esi
  CMachine *v18; // rcx
  NTSTATUS DaclSecurityDescriptor; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v21; // rax
  void *v22; // rbx
  HANDLE v23; // rsi
  DWORD v24; // r14d
  CMachine *v25; // rcx
  NTSTATUS v26; // eax
  HANDLE v27; // rax
  HANDLE v28; // rax
  int v29; // eax
  ULONG LastError; // eax
  DWORD v31; // eax
  CMachine *v32; // rcx
  __int64 v33; // rdx
  DWORD v34; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-E0h]
  BOOLEAN DaclPresent; // [rsp+30h] [rbp-D0h] BYREF
  BOOLEAN DaclDefaulted[7]; // [rsp+31h] [rbp-CFh] BYREF
  PACL TokenInformation; // [rsp+38h] [rbp-C8h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v41; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A0h]
  struct _TP_WAIT **v43; // [rsp+68h] [rbp-98h]
  void **v44; // [rsp+70h] [rbp-90h]
  ULONG v45; // [rsp+78h] [rbp-88h] BYREF
  const unsigned __int16 *v46; // [rsp+80h] [rbp-80h]
  _BYTE v47[28]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v48; // [rsp+A4h] [rbp-5Ch]
  __int64 v49; // [rsp+ACh] [rbp-54h]
  __int64 v50; // [rsp+B4h] [rbp-4Ch]
  int v51; // [rsp+BCh] [rbp-44h]
  WCHAR Name[512]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = WaitReturn;
  v11 = 0;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0;
  v44 = a3;
  TokenInformation = 0LL;
  memset(v47, 0, sizeof(v47));
  v41 = 0;
  v12 = (void *)*((_QWORD *)this + 17);
  v43 = WaitReturn;
  v46 = a6;
  v13 = NtQueryInformationToken(v12, TokenLinkedToken, &TokenInformation, 8u, &v45);
  if ( v13 < 0 )
  {
    LastError = RtlNtStatusToDosErrorNoTeb(v13);
  }
  else
  {
    if ( GetTokenInformation(TokenInformation, TokenStatistics, v47, 0x38u, &v41) )
    {
      v42 = *(_QWORD *)&v47[8];
      goto LABEL_4;
    }
    LastError = GetLastError();
  }
  v11 = LastError;
LABEL_4:
  if ( TokenInformation )
    CloseHandle(TokenInformation);
  if ( !*a2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 112LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
    }
    EventAttributes.nLength = 0;
    EventAttributes.lpSecurityDescriptor = 0LL;
    *(_QWORD *)&EventAttributes.bInheritHandle = 0LL;
    *(_QWORD *)v47 = g_pSidSystem;
    *(_QWORD *)&v47[16] = g_pSidService;
    *(_DWORD *)&v47[8] = 2031619;
    v47[12] = 0;
    *(_DWORD *)&v47[24] = 2031619;
    LOBYTE(v48) = 0;
    SecurityDescriptor = (void *)CreateSecurityDescriptor(v47, 2LL);
    if ( !SecurityDescriptor
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v31 = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids, v31);
    }
    v15 = *((unsigned int *)this + 33);
    LODWORD(ReturnLength) = *((_DWORD *)this + 32);
    EventAttributes.nLength = 24;
    EventAttributes.lpSecurityDescriptor = SecurityDescriptor;
    EventAttributes.bInheritHandle = 0;
    StringCchPrintfW((unsigned __int16 *)Name, 0x200uLL, L"Global\\%08x%08x_%s", v15, ReturnLength, a6);
    v16 = CreateEventW(&EventAttributes, 0, 0, Name);
    v17 = GetLastError();
    if ( !v16 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_12:
        if ( v17 == 183
          && v18 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v18 + 28) & 1) != 0
          && *((_BYTE *)v18 + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)v18 + 2), 66LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids);
        }
        if ( SecurityDescriptor )
        {
          DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(
                                     SecurityDescriptor,
                                     &DaclPresent,
                                     &TokenInformation,
                                     DaclDefaulted);
          if ( DaclSecurityDescriptor < 0 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                16LL,
                &WPP_5c1bd9dd8ed1d510c5ddce8f4e34db12_Traceguids,
                (unsigned int)DaclSecurityDescriptor);
            }
          }
          else if ( DaclPresent && TokenInformation )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, TokenInformation);
            TokenInformation = 0LL;
          }
          v21 = GetProcessHeap();
          HeapFree(v21, 0, SecurityDescriptor);
        }
        *a2 = v16;
        if ( !v16 )
        {
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            return;
          }
          v29 = GetLastError();
          v32 = WPP_GLOBAL_Control;
          v33 = 113LL;
          goto LABEL_95;
        }
        if ( v11 )
        {
LABEL_32:
          v7 = v43;
          goto LABEL_33;
        }
        *(_DWORD *)&v47[8] = 2031619;
        EventAttributes.lpSecurityDescriptor = 0LL;
        *(_QWORD *)&EventAttributes.bInheritHandle = 0LL;
        *(_QWORD *)v47 = g_pSidSystem;
        *(_QWORD *)&v47[16] = g_pSidService;
        EventAttributes.nLength = 0;
        v47[12] = 0;
        *(_DWORD *)&v47[24] = 2031619;
        LOBYTE(v48) = 0;
        v22 = (void *)CreateSecurityDescriptor(v47, 2LL);
        if ( !v22
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v34 = GetLastError();
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids, v34);
        }
        LODWORD(ReturnLengtha) = v42;
        EventAttributes.nLength = 24;
        EventAttributes.lpSecurityDescriptor = v22;
        EventAttributes.bInheritHandle = 0;
        StringCchPrintfW((unsigned __int16 *)Name, 0x200uLL, L"Global\\%08x%08x_%s", HIDWORD(v42), ReturnLengtha, v46);
        v23 = CreateEventW(&EventAttributes, 0, 0, Name);
        v24 = GetLastError();
        if ( !v23 )
        {
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_24;
          }
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids, v24);
        }
        v25 = WPP_GLOBAL_Control;
LABEL_24:
        if ( v24 == 183
          && v25 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v25 + 28) & 1) != 0
          && *((_BYTE *)v25 + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)v25 + 2), 66LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids);
        }
        if ( v22 )
        {
          v26 = RtlGetDaclSecurityDescriptor(v22, &DaclPresent, &TokenInformation, DaclDefaulted);
          if ( v26 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                16LL,
                &WPP_5c1bd9dd8ed1d510c5ddce8f4e34db12_Traceguids,
                (unsigned int)v26);
            }
          }
          else if ( DaclPresent && TokenInformation )
          {
            v27 = GetProcessHeap();
            HeapFree(v27, 0, TokenInformation);
            TokenInformation = 0LL;
          }
          v28 = GetProcessHeap();
          HeapFree(v28, 0, v22);
        }
        *v44 = v23;
        if ( v23 )
          goto LABEL_32;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return;
        }
        v29 = GetLastError();
        v32 = WPP_GLOBAL_Control;
        v33 = 114LL;
LABEL_95:
        WPP_SF_D(*((_QWORD *)v32 + 2), v33, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids, (unsigned int)v29);
        return;
      }
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids, v17);
    }
    v18 = WPP_GLOBAL_Control;
    goto LABEL_12;
  }
LABEL_33:
  if ( *a4 )
    return;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 115LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
  }
  v29 = TpAllocWait(a4, Callback, 0LL, 0LL);
  if ( v29 < 0 )
  {
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return;
    }
    v33 = 116LL;
    goto LABEL_95;
  }
  if ( !v11 )
  {
    v29 = TpAllocWait(v7, Callback, 0LL, 0LL);
    if ( v29 < 0 )
    {
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v33 = 117LL;
        goto LABEL_95;
      }
    }
  }
}
