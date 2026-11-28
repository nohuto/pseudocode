/*
 * XREFs of CreateSecurityDescriptor @ 0x14001B560
 * Callers:
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x140004650 (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x140015188 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x14001B0B0 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     SetUserDesktopSecurity @ 0x14001B280 (SetUserDesktopSecurity.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14001D800 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140036A6C (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

void *__fastcall CreateSecurityDescriptor(__int64 a1, unsigned int a2)
{
  int v3; // r13d
  unsigned int v4; // edi
  ACL *v5; // rsi
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  _QWORD *v8; // r12
  int v9; // r15d
  unsigned int v10; // esi
  __int64 v11; // rax
  unsigned int v12; // ebx
  HANDLE v13; // rax
  _WORD *v14; // rax
  _WORD *v15; // rbx
  ULONG v16; // r15d
  HANDLE v17; // rax
  ACL *v18; // rax
  unsigned int i; // ebx
  HANDLE v20; // rax
  void *v21; // rax
  CMachine *v22; // rcx
  __int64 v23; // rdx
  void *v24; // rbx
  HANDLE v25; // rax
  HANDLE v26; // rax
  DWORD v28; // eax
  LPVOID v29; // [rsp+30h] [rbp-78h] BYREF
  NTSTATUS Acl; // [rsp+38h] [rbp-70h]
  int v31; // [rsp+3Ch] [rbp-6Ch]
  ACL *v32; // [rsp+40h] [rbp-68h] BYREF
  int v33; // [rsp+48h] [rbp-60h]
  _QWORD *v34; // [rsp+50h] [rbp-58h]
  ULONG DestinationSidLength; // [rsp+58h] [rbp-50h]
  int v36; // [rsp+5Ch] [rbp-4Ch]
  __int64 v37; // [rsp+60h] [rbp-48h]
  PSID SourceSid; // [rsp+68h] [rbp-40h]
  char v40; // [rsp+C0h] [rbp+18h]
  int v41; // [rsp+C8h] [rbp+20h]

  v3 = -1073741801;
  Acl = -1073741801;
  v4 = 0;
  v5 = 0LL;
  v32 = 0LL;
  v6 = 0LL;
  v29 = 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 8LL * a2);
  v34 = v8;
  if ( v8 )
  {
    v9 = 0;
    v33 = 0;
    v10 = 0;
    v31 = 0;
    while ( v10 < a2 )
    {
      v40 = *(_BYTE *)(a1 + 16LL * v10 + 12);
      v41 = *(_DWORD *)(a1 + 16LL * v10 + 8);
      SourceSid = *(PSID *)(a1 + 16LL * v10);
      LODWORD(v11) = RtlLengthSid(SourceSid);
      DestinationSidLength = v11;
      v37 = v11 + 8;
      v36 = v11 + 8;
      v12 = v11 + 8;
      v13 = GetProcessHeap();
      v14 = HeapAlloc(v13, 8u, v12);
      v15 = v14;
      if ( v14 )
      {
        *(_BYTE *)v14 = 0;
        v14[1] = (unsigned __int8)v37;
        *((_BYTE *)v14 + 1) = v40;
        *((_DWORD *)v14 + 1) = v41;
        RtlCopySid(DestinationSidLength, v14 + 4, SourceSid);
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_5c1bd9dd8ed1d510c5ddce8f4e34db12_Traceguids);
      }
      v8[v10] = v15;
      if ( !v15 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_5c1bd9dd8ed1d510c5ddce8f4e34db12_Traceguids);
        }
        v5 = v32;
LABEL_47:
        v6 = v29;
        goto LABEL_48;
      }
      v9 += (unsigned __int16)v15[1];
      v33 = v9;
      v31 = ++v10;
    }
    v16 = v9 + 8;
    v17 = GetProcessHeap();
    v18 = (ACL *)HeapAlloc(v17, 8u, v16);
    v5 = v18;
    v32 = v18;
    if ( !v18 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_5c1bd9dd8ed1d510c5ddce8f4e34db12_Traceguids);
      }
      goto LABEL_47;
    }
    Acl = RtlCreateAcl(v18, v16, 2u);
    for ( i = 0; ; ++i )
    {
      v31 = i;
      if ( i >= a2 )
        break;
      v3 = RtlAddAce(v5, 2u, 0, (PVOID)v8[i], *(unsigned __int16 *)(v8[i] + 2LL));
      Acl = v3;
      if ( v3 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            13LL,
            &WPP_5c1bd9dd8ed1d510c5ddce8f4e34db12_Traceguids,
            (unsigned int)v3);
        }
        goto LABEL_47;
      }
    }
    v20 = GetProcessHeap();
    v21 = HeapAlloc(v20, 8u, 0x28uLL);
    v6 = v21;
    v29 = v21;
    if ( v21 )
    {
      RtlCreateSecurityDescriptor(v21, 1u);
      v3 = RtlSetDaclSecurityDescriptor(v6, 1u, v5, 0);
      Acl = v3;
      if ( v3 >= 0 )
        goto LABEL_48;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          15LL,
          &WPP_5c1bd9dd8ed1d510c5ddce8f4e34db12_Traceguids,
          (unsigned int)v3);
      }
      UHHeapFree(&v29);
      goto LABEL_47;
    }
    v3 = -1073741801;
    Acl = -1073741801;
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v23 = 14LL;
      goto LABEL_20;
    }
  }
  else
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v23 = 10LL;
LABEL_20:
      WPP_SF_(*((_QWORD *)v22 + 2), v23, &WPP_5c1bd9dd8ed1d510c5ddce8f4e34db12_Traceguids);
    }
  }
LABEL_48:
  if ( v8 )
  {
    while ( v4 < a2 )
    {
      v24 = (void *)v8[v4];
      if ( v24 )
      {
        v25 = GetProcessHeap();
        HeapFree(v25, 0, v24);
      }
      ++v4;
    }
    v26 = GetProcessHeap();
    HeapFree(v26, 0, v8);
  }
  if ( !v6 )
  {
    if ( v5 )
      UHHeapFree((LPVOID *)&v32);
    v28 = RtlNtStatusToDosError(v3);
    SetLastError(v28);
  }
  return v6;
}
