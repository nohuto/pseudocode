/*
 * XREFs of ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180207D28
 * Callers:
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180206C14 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x180207824 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_ @ 0x1801E6538 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E6558 (WPP_SF_D.c)
 *     ??4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z @ 0x180204FC4 (--4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z @ 0x180205070 (--8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z.c)
 *     ?_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@U_WNF_STATE_NAME@@@Z @ 0x18020687C (-_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PRO.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x180207364 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     WPP_SF_DD @ 0x180208CFC (WPP_SF_DD.c)
 *     WPP_SF_LL @ 0x180208D4C (WPP_SF_LL.c)
 *     WPP_SF_LLLL @ 0x180208D9C (WPP_SF_LLLL.c)
 *     WPP_SF_LLLLLLLL @ 0x180208E00 (WPP_SF_LLLLLLLL.c)
 *     WPP_SF__guid_LS @ 0x18020904C (WPP_SF__guid_LS.c)
 *     WPP_SF_dD @ 0x180209168 (WPP_SF_dD_ea_180209168.c)
 *     WPP_SF_l @ 0x180209210 (WPP_SF_l.c)
 *     ?CalcSignalStrength@@YA?AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z @ 0x180209290 (-CalcSignalStrength@@YA-AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_UpdateNetworkInterfaceMapEntry(CWcmListener *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx
  _DWORD *v6; // r13
  int v7; // eax
  NTSTATUS v8; // eax
  __int64 v9; // rdx
  bool v10; // si
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // eax
  int v14; // [rsp+60h] [rbp-98h]
  ULONG ChangeStamp; // [rsp+64h] [rbp-94h] BYREF
  __int64 v16; // [rsp+68h] [rbp-90h]
  _BYTE v17[16]; // [rsp+70h] [rbp-88h] BYREF
  __int128 v18; // [rsp+80h] [rbp-78h] BYREF
  __int64 v19; // [rsp+90h] [rbp-68h]
  __int64 Buffer; // [rsp+108h] [rbp+10h] BYREF
  __int64 BufferSize; // [rsp+110h] [rbp+18h] BYREF
  NTSTATUS v23; // [rsp+118h] [rbp+20h]

  BufferSize = a3;
  Buffer = a2;
  v16 = -2LL;
  v3 = a3;
  v4 = a2;
  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF__guid_LS(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), a2, a3, a3, *(_DWORD *)(a3 + 16), a3 + 76);
      v5 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(v5 + 28) & 4) != 0 )
      {
        WPP_SF_LLLL(
          *(_QWORD *)(v5 + 16),
          55LL,
          a3,
          *(unsigned int *)(v3 + 20),
          *(_DWORD *)(v3 + 24),
          *(_DWORD *)(v3 + 28),
          *(_DWORD *)(v3 + 32));
        v5 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control )
      {
        if ( (*(_BYTE *)(v5 + 28) & 4) != 0 )
        {
          WPP_SF_LLLLLLLL(
            *(_QWORD *)(v5 + 16),
            a2,
            a3,
            *(unsigned int *)(v3 + 36),
            *(_DWORD *)(v3 + 40),
            *(_DWORD *)(v3 + 44),
            *(_DWORD *)(v3 + 48),
            *(_DWORD *)(v3 + 64),
            *(_DWORD *)(v3 + 52),
            *(_DWORD *)(v3 + 68),
            *(_DWORD *)(v3 + 72));
          v5 = WPP_GLOBAL_Control;
        }
        if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control )
        {
          if ( (*(_BYTE *)(v5 + 28) & 4) != 0 )
          {
            WPP_SF_LL(*(_QWORD *)(v5 + 16), a2, a3, *(unsigned int *)(v3 + 56), *(_DWORD *)(v3 + 60));
            v5 = WPP_GLOBAL_Control;
          }
          if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control )
          {
            if ( (*(_BYTE *)(v5 + 28) & 4) != 0 )
            {
              WPP_SF_DD(*(_QWORD *)(v5 + 16), a2, a3, *(unsigned int *)(v3 + 596), *(_DWORD *)(v3 + 600));
              v5 = WPP_GLOBAL_Control;
            }
            if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 4) != 0 )
              WPP_SF_(*(_QWORD *)(v5 + 16), 0x3Bu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
          }
        }
      }
    }
  }
  v18 = 0LL;
  v19 = 0LL;
  try
  {
    _INTERFACE_PROPERTIES::operator=((__int64)v17, v4 + 48);
  }
  catch ( ... )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      v13 = wil::ResultFromCaughtException((wil *)&WPP_GLOBAL_Control);
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Cu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v13);
    }
    v3 = BufferSize;
    v4 = Buffer;
  }
  if ( *(_DWORD *)(v3 + 16) == 1 )
    goto LABEL_25;
  if ( *(_DWORD *)(v3 + 16) == 2 )
  {
    *(_DWORD *)(v4 + 56) = 2;
    goto LABEL_26;
  }
  if ( *(_DWORD *)(v3 + 16) != 3 )
  {
LABEL_25:
    *(_DWORD *)(v4 + 56) = 1;
    goto LABEL_26;
  }
  *(_DWORD *)(v4 + 56) = 3;
LABEL_26:
  if ( *(_DWORD *)(v3 + 20) == 1 || *(_DWORD *)(v3 + 24) == 1 )
  {
    *(_DWORD *)(v4 + 52) = 3;
  }
  else if ( *(_DWORD *)(v3 + 28) == 1 || *(_DWORD *)(v3 + 32) == 1 )
  {
    *(_DWORD *)(v4 + 52) = 2;
  }
  else
  {
    *(_DWORD *)(v4 + 52) = 1;
  }
  if ( *(_DWORD *)(v3 + 36) == 1 || *(_DWORD *)(v3 + 40) == 1 )
  {
    v6 = (_DWORD *)(v4 + 48);
    *(_DWORD *)(v4 + 48) = 3;
  }
  else
  {
    v6 = (_DWORD *)(v4 + 48);
    if ( *(_DWORD *)(v3 + 48) == 1 )
      *v6 = 2;
    else
      *v6 = 1;
  }
  *(_BYTE *)(v4 + 60) = *(_DWORD *)(v3 + 56) == 1 || *(_DWORD *)(v3 + 60) == 1;
  *(_BYTE *)(v4 + 61) = *(_DWORD *)(v3 + 64) == 1;
  *(_BYTE *)(v4 + 62) = *(_DWORD *)(v3 + 52) == 1;
  *(_BYTE *)(v4 + 108) = *(_DWORD *)(v3 + 68) == 1;
  *(_BYTE *)(v4 + 109) = *(_DWORD *)(v3 + 72) == 1;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v4 + 64,
         (char *)(v3 + 76),
         0xFFFFFFFFFFFFFFFFuLL);
  v14 = v7;
  if ( v7 < 0
    && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Du, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v7);
  }
  if ( *((_BYTE *)a1 + 232) && (unsigned int)(*(_DWORD *)(v3 + 16) - 2) <= 1 )
  {
    LODWORD(Buffer) = 0;
    LODWORD(BufferSize) = 4;
    v8 = NtQueryWnfStateData((PCWNF_STATE_NAME)(v3 + 596), 0LL, 0LL, &ChangeStamp, &Buffer, (PULONG)&BufferSize);
    v23 = v8;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 62LL, (unsigned int)BufferSize, (unsigned int)v8);
      v8 = v23;
    }
    if ( v8 >= 0 && (unsigned int)BufferSize >= 4 )
      *(_DWORD *)(v4 + 104) = CalcSignalStrength(*(unsigned int *)(v4 + 56), (unsigned int)Buffer);
    if ( !*(_QWORD *)(v4 + 96)
      && (int)CWcmListener::_NetworkInterfaceMapEntryMonitorSignalStrength(
                a1,
                (const struct _GUID *)v3,
                (struct _INTERFACE_PROPERTIES *)(v4 + 48),
                *(struct _WNF_STATE_NAME *)(v3 + 596)) < 0
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Fu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
    }
  }
  v10 = !_INTERFACE_PROPERTIES::operator==((__int64)v17, (__int64)v6);
  v12 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_l(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v9, v11, v10);
    v12 = WPP_GLOBAL_Control;
  }
  if ( v14 >= 0 && *(_BYTE *)(v4 + 111) && v10 )
  {
    CWcmListener::_QueueEvent((__int64)a1, 4, (__int128 *)v3, 0);
    v12 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v12 != &WPP_GLOBAL_Control && (*(_BYTE *)(v12 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v12 + 16), 0x41u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
}
