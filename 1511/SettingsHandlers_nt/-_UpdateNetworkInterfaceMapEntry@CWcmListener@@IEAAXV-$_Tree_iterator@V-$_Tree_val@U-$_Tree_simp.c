/*
 * XREFs of ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180237974
 * Callers:
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1802365C8 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x180237458 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     ??1_INTERFACE_PROPERTIES@@QEAA@XZ @ 0x180234548 (--1_INTERFACE_PROPERTIES@@QEAA@XZ.c)
 *     ??4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z @ 0x1802345C4 (--4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z @ 0x180234678 (--8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z.c)
 *     ?_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@U_WNF_STATE_NAME@@@Z @ 0x1802360A4 (-_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PRO.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x180236D30 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     WPP_SF_LL @ 0x180238A40 (WPP_SF_LL_ea_180238A40.c)
 *     WPP_SF_LLLL @ 0x180238A94 (WPP_SF_LLLL.c)
 *     WPP_SF_LLLLLLLL @ 0x180238AFC (WPP_SF_LLLLLLLL.c)
 *     WPP_SF__guid_LS @ 0x180238D6C (WPP_SF__guid_LS.c)
 *     WPP_SF_DD @ 0x180238EC0 (WPP_SF_DD_ea_180238EC0.c)
 *     WPP_SF_l @ 0x180238F70 (WPP_SF_l.c)
 *     ?CalcSignalStrength@@YA?AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z @ 0x180238FB8 (-CalcSignalStrength@@YA-AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_UpdateNetworkInterfaceMapEntry(CWcmListener *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  CWcmListener *v4; // rbx
  PVOID *v5; // rcx
  int v6; // eax
  int v7; // r13d
  unsigned __int32 v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  bool v11; // bl
  __int64 v12; // r8
  PVOID *v13; // rcx
  int v14; // eax
  ULONG ChangeStamp; // [rsp+60h] [rbp-98h] BYREF
  __int64 v16; // [rsp+68h] [rbp-90h]
  _BYTE v17[16]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v18; // [rsp+80h] [rbp-78h]
  __int64 v19; // [rsp+88h] [rbp-70h]
  __int64 v20; // [rsp+90h] [rbp-68h]
  __int64 BufferSize; // [rsp+110h] [rbp+18h] BYREF
  unsigned int Buffer; // [rsp+118h] [rbp+20h] BYREF

  BufferSize = a3;
  v16 = -2LL;
  v3 = a3;
  v4 = a1;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      WPP_SF__guid_LS(*((_QWORD *)WPP_GLOBAL_Control + 2), *(_DWORD *)(a3 + 16), a3 + 76);
      v5 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v5 != &WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)v5 + 28) & 4) != 0 )
      {
        WPP_SF_LLLL(
          v5[2],
          55LL,
          a3,
          *(unsigned int *)(v3 + 20),
          *(_DWORD *)(v3 + 24),
          *(_DWORD *)(v3 + 28),
          *(_DWORD *)(v3 + 32));
        v5 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( v5 != &WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)v5 + 28) & 4) != 0 )
        {
          WPP_SF_LLLLLLLL(
            v5[2],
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
          v5 = (PVOID *)WPP_GLOBAL_Control;
        }
        if ( v5 != &WPP_GLOBAL_Control )
        {
          if ( (*((_BYTE *)v5 + 28) & 4) != 0 )
          {
            WPP_SF_LL(v5[2], a2, a3, *(unsigned int *)(v3 + 56), *(_DWORD *)(v3 + 60));
            v5 = (PVOID *)WPP_GLOBAL_Control;
          }
          if ( v5 != &WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)v5 + 28) & 4) != 0 )
            {
              WPP_SF_DD(v5[2], 58LL, a3, *(unsigned int *)(v3 + 596), *(_DWORD *)(v3 + 600));
              v5 = (PVOID *)WPP_GLOBAL_Control;
            }
            if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 4) != 0 )
              WPP_SF_((TRACEHANDLE)v5[2], 0x3Bu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
          }
        }
      }
    }
  }
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  try
  {
    _INTERFACE_PROPERTIES::operator=((__int64)v17, a2 + 48);
  }
  catch ( ... )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      v14 = wil::ResultFromCaughtException((wil *)&WPP_GLOBAL_Control);
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Cu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v14);
    }
    v3 = BufferSize;
    v4 = a1;
  }
  if ( *(_DWORD *)(v3 + 16) == 1 )
    goto LABEL_25;
  if ( *(_DWORD *)(v3 + 16) == 2 )
  {
    *(_DWORD *)(a2 + 56) = 2;
    goto LABEL_26;
  }
  if ( *(_DWORD *)(v3 + 16) != 3 )
  {
LABEL_25:
    *(_DWORD *)(a2 + 56) = 1;
    goto LABEL_26;
  }
  *(_DWORD *)(a2 + 56) = 3;
LABEL_26:
  if ( *(_DWORD *)(v3 + 20) == 1 || *(_DWORD *)(v3 + 24) == 1 )
  {
    *(_DWORD *)(a2 + 52) = 3;
  }
  else if ( *(_DWORD *)(v3 + 28) == 1 || *(_DWORD *)(v3 + 32) == 1 )
  {
    *(_DWORD *)(a2 + 52) = 2;
  }
  else
  {
    *(_DWORD *)(a2 + 52) = 1;
  }
  if ( *(_DWORD *)(v3 + 36) == 1 || *(_DWORD *)(v3 + 40) == 1 )
  {
    *(_DWORD *)(a2 + 48) = 3;
  }
  else if ( *(_DWORD *)(v3 + 48) == 1 )
  {
    *(_DWORD *)(a2 + 48) = 2;
  }
  else
  {
    *(_DWORD *)(a2 + 48) = 1;
  }
  *(_BYTE *)(a2 + 60) = *(_DWORD *)(v3 + 56) == 1 || *(_DWORD *)(v3 + 60) == 1;
  *(_BYTE *)(a2 + 61) = *(_DWORD *)(v3 + 64) == 1;
  *(_BYTE *)(a2 + 62) = *(_DWORD *)(v3 + 52) == 1;
  *(_BYTE *)(a2 + 108) = *(_DWORD *)(v3 + 68) == 1;
  *(_BYTE *)(a2 + 109) = *(_DWORD *)(v3 + 72) == 1;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         a2 + 64,
         (size_t *)(v3 + 76),
         0xFFFFFFFFFFFFFFFFuLL);
  v7 = v6;
  if ( v6 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v6);
  if ( *((_BYTE *)v4 + 232) && (unsigned int)(*(_DWORD *)(v3 + 16) - 2) <= 1 )
  {
    Buffer = 0;
    LODWORD(BufferSize) = 4;
    v8 = NtQueryWnfStateData((PCWNF_STATE_NAME)(v3 + 596), 0LL, 0LL, &ChangeStamp, &Buffer, (PULONG)&BufferSize);
    v9 = v8;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, (unsigned int)BufferSize, v8, BufferSize);
    if ( v9 >= 0 && (unsigned int)BufferSize >= 4 )
      *(_DWORD *)(a2 + 104) = CalcSignalStrength(*(unsigned int *)(a2 + 56), Buffer);
    if ( !*(_QWORD *)(a2 + 96)
      && (int)CWcmListener::_NetworkInterfaceMapEntryMonitorSignalStrength(
                a1,
                (const struct _GUID *)v3,
                (struct _INTERFACE_PROPERTIES *)(a2 + 48),
                *(struct _WNF_STATE_NAME *)(v3 + 596)) < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
    }
  }
  v11 = !_INTERFACE_PROPERTIES::operator==((__int64)v17, a2 + 48);
  v13 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), v10, v12, v11);
    v13 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 >= 0 && *(_BYTE *)(a2 + 111) && v11 )
  {
    CWcmListener::_QueueEvent((__int64)a1, 4, (__int128 *)v3, 0);
    v13 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v13 != &WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 4) != 0 )
    WPP_SF_((TRACEHANDLE)v13[2], 0x41u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  _INTERFACE_PROPERTIES::~_INTERFACE_PROPERTIES((_INTERFACE_PROPERTIES *)v17);
}
