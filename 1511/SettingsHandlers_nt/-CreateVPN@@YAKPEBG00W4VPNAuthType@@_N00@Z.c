/*
 * XREFs of ?CreateVPN@@YAKPEBG00W4VPNAuthType@@_N00@Z @ 0x1800A1530
 * Callers:
 *     ?Invoke@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180067710 (-Invoke@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000D6B4 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?WinSqmVpnAuthType@@YAXK@Z @ 0x1800A35FC (-WinSqmVpnAuthType@@YAXK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateVPN(
        const WCHAR *a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        int a4,
        char a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  const WCHAR *v9; // rsi
  int *Value; // rdi
  unsigned int v12; // ecx
  __int64 v13; // rcx
  int v14; // ecx
  int v15; // edx
  int v16; // ecx
  unsigned int LastError; // ebx
  PVOID *v18; // rcx
  unsigned int v19; // edx
  __int64 v20; // rdx
  _DWORD *v21; // rax
  void *v22; // rsi
  unsigned int v23; // edx
  __int64 v24; // r15
  LPBYTE v26; // [rsp+20h] [rbp-E0h]
  LPCWSTR v27; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v28; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v29; // [rsp+40h] [rbp-C0h]
  int TlsValue; // [rsp+48h] [rbp-B8h] BYREF
  int *v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  _BYTE v33[144]; // [rsp+60h] [rbp-A0h] BYREF
  tagRASCREDENTIALSW *v34; // [rsp+F0h] [rbp-10h]
  tagRASCREDENTIALSW v35; // [rsp+1C0h] [rbp+C0h] BYREF
  int v36; // [rsp+5F0h] [rbp+4F0h] BYREF
  int v37; // [rsp+5F4h] [rbp+4F4h]
  unsigned __int16 v38[143]; // [rsp+616h] [rbp+516h] BYREF
  int v39; // [rsp+734h] [rbp+634h]
  unsigned __int16 v40[792]; // [rsp+D54h] [rbp+C54h] BYREF
  int v41; // [rsp+1384h] [rbp+1284h]
  int v42; // [rsp+1388h] [rbp+1288h]
  int v43; // [rsp+138Ch] [rbp+128Ch]
  int v44; // [rsp+1390h] [rbp+1290h]
  int v45; // [rsp+1398h] [rbp+1298h]
  int v46; // [rsp+139Ch] [rbp+129Ch]
  unsigned int v47; // [rsp+13A0h] [rbp+12A0h]
  int v48; // [rsp+15BCh] [rbp+14BCh]
  int v49; // [rsp+15C0h] [rbp+14C0h]
  int v50; // [rsp+1BD8h] [rbp+1AD8h]
  int v51; // [rsp+1BDCh] [rbp+1ADCh]
  __int128 Buffer; // [rsp+1C20h] [rbp+1B20h] BYREF
  __int64 v53; // [rsp+1C30h] [rbp+1B30h]
  _DWORD *v54; // [rsp+1C38h] [rbp+1B38h]
  WCHAR packageFamilyName[64]; // [rsp+1C40h] [rbp+1B40h] BYREF

  v32 = -2LL;
  v29 = a3;
  v9 = a2;
  v27 = a2;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v28 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v28 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v31 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
      &asc_180300C00[v13]);
  }
  memset_0(&v36, 0, 0x1630uLL);
  v36 = 5680;
  v39 = 12;
  v46 = 3;
  v50 = 3;
  v51 = 60;
  v41 = 75;
  v42 = 120;
  v43 = 10;
  v44 = 120;
  v37 = 83886096;
  v49 = 10240;
  v45 = 2;
  StringCchCopyW(v38, 0x81uLL, a3);
  StringCchCopyW(v40, 0x11uLL, L"vpn");
  v14 = v49;
  if ( a5 )
  {
    v14 = v49 | 0x2000000;
    v49 |= 0x2000000u;
  }
  if ( a1 )
  {
    v48 = 5;
  }
  else
  {
    v15 = v37 | 0x2020000;
    v37 |= 0x2020000u;
    v47 = 0;
    v16 = v14 | 0x104;
    v49 = v16;
    if ( a4 )
    {
      if ( a4 == 1 )
      {
        v47 = 13;
      }
      else if ( a4 == 2 )
      {
        v47 = 21;
        v49 = v16 | 0x10000000;
      }
    }
    else
    {
      v37 = v15 | 0x20000000;
    }
    v48 = 0;
  }
  LastError = RasSetEntryPropertiesW(0LL, v9, (struct tagRASENTRYW *)&v36, 0x1630u, 0LL, 0);
  if ( LastError )
  {
    v18 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_41;
  }
  if ( !a1 )
  {
    if ( a4 == 1 )
      goto LABEL_46;
    if ( !a6 )
      goto LABEL_46;
    if ( !a5 )
      goto LABEL_46;
    memset_0(&v35, 0, sizeof(v35));
    v35.dwSize = 1068;
    if ( (int)StringCchCopyW((unsigned __int16 *)v35.szUserName, 0x101uLL, a6) < 0 )
      goto LABEL_46;
    v35.dwMask = 1;
    if ( a7 && !a4 && (int)StringCchCopyW((unsigned __int16 *)v35.szPassword, 0x101uLL, a7) >= 0 )
      v35.dwMask |= 2u;
    v9 = v27;
    LastError = RasSetCredentialsW(0LL, v27, &v35, 0);
    if ( !LastError )
      goto LABEL_46;
    v18 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      v19 = 5 * (*Value + 1);
      if ( v19 > 0x1E1 )
        v20 = 0LL;
      else
        v20 = 479LL - v19;
      LODWORD(v26) = LastError;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
        &asc_180300C00[v20],
        v26);
      v18 = (PVOID *)WPP_GLOBAL_Control;
    }
    LastError = 0;
LABEL_41:
    if ( !a1 )
      goto LABEL_45;
  }
  LODWORD(v27) = 64;
  LastError = PackageFamilyNameFromFullName(a1, (UINT32 *)&v27, packageFamilyName);
  if ( LastError )
  {
LABEL_57:
    v18 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_58;
  }
  memset_0(v33, 0, 0x158uLL);
  memset_0(&v35, 0, 0x218uLL);
  if ( (int)StringCchCopyW((unsigned __int16 *)&v35.dwMask, 0x105uLL, (const unsigned __int16 *)packageFamilyName) < 0 )
  {
LABEL_46:
    memset_0(&Buffer, 0, 0x20uLL);
    *((_QWORD *)&Buffer + 1) = v29;
    LODWORD(Buffer) = 32;
    LODWORD(v53) = 1;
    v21 = operator new[](0x10uLL);
    v22 = v21;
    v29 = (const unsigned __int16 *)v21;
    v54 = v21;
    if ( v21 )
    {
      LODWORD(v27) = 32;
      *v21 = 10;
      if ( InternetQueryOptionW(0LL, 0x4Bu, &Buffer, (LPDWORD)&v27)
        && (v54[2] |= 8u, InternetSetOptionW(0LL, 0x4Bu, &Buffer, (DWORD)v27)) )
      {
        InternetSetOptionW(0LL, 0x27u, 0LL, 0);
      }
      else
      {
        LastError = GetLastError();
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids);
      LastError = 8;
    }
    v29 = 0LL;
    operator delete[](v22);
    if ( !LastError )
      WinSqmVpnAuthType(v47);
    goto LABEL_57;
  }
  Buffer = *(_OWORD *)L"<xml></xml>";
  v53 = *(_QWORD *)L"ml>";
  *(_QWORD *)&v35.szPassword[3] = &Buffer;
  v35.dwSize = 24;
  v34 = &v35;
  LastError = RasSetEntryAdvancedProperties(0LL, v9, 128LL, v33);
  v18 = (PVOID *)WPP_GLOBAL_Control;
LABEL_45:
  if ( !LastError )
    goto LABEL_46;
LABEL_58:
  if ( v18 != &WPP_GLOBAL_Control && *((char *)v18 + 28) < 0 )
  {
    v23 = 5 * *Value;
    if ( v23 > 0x1E1 )
      v24 = 0LL;
    else
      v24 = 479LL - v23;
    LODWORD(v26) = LastError;
    WPP_SF_sD((TRACEHANDLE)v18[2], 0x19u, &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids, &asc_180300C00[v24], v26);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v28);
  return LastError;
}
