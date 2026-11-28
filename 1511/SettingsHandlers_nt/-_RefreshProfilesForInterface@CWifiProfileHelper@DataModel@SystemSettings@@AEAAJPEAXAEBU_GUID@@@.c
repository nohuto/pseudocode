/*
 * XREFs of ?_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@Z @ 0x18009A74C
 * Callers:
 *     ?_ReadInProfileList@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x18009A000 (-_ReadInProfileList@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_AddProfileToCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@IEAAJAEBUPROFILE_INFO@23@@Z @ 0x180097E94 (-_AddProfileToCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@IEAAJAEBUPROFI.c)
 *     ?_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4ProfileHelperQueryStatus@23@@Z @ 0x180098D60 (-_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4.c)
 *     WPP_SF_s_guid_Sd @ 0x18009E660 (WPP_SF_s_guid_Sd.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     WPP_SF_sq_guid_ @ 0x18009E9F8 (WPP_SF_sq_guid_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CWifiProfileHelper::_RefreshProfilesForInterface(
        SystemSettings::DataModel::CWifiProfileHelper *this,
        HANDLE hClientHandle,
        const struct _GUID *a3)
{
  SystemSettings::DataModel::CWifiProfileHelper *v5; // r14
  __int64 *Value; // rbx
  signed int ProfileList; // eax
  signed int v8; // edi
  PVOID *v9; // r10
  unsigned int v10; // ecx
  __int64 v11; // rcx
  unsigned __int64 v12; // r15
  PWLAN_PROFILE_INFO_LIST v13; // rax
  __int64 v14; // r13
  SystemSettings::DataModel::CWifiProfileHelper *v15; // rdi
  __int64 strProfileName; // r14
  int v17; // eax
  int v18; // eax
  char v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // ecx
  __int64 v23; // rsi
  PWLAN_PROFILE_INFO_LIST v24; // rcx
  enum SystemSettings::DataModel::ProfileHelperQueryStatus *v26; // [rsp+30h] [rbp-D8h]
  signed int v27; // [rsp+48h] [rbp-C0h]
  DWORD v28; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  PWLAN_PROFILE_INFO_LIST ppProfileList; // [rsp+58h] [rbp-B0h] BYREF
  __int64 TlsValue; // [rsp+60h] [rbp-A8h] BYREF
  SystemSettings::DataModel::CWifiProfileHelper *v32; // [rsp+68h] [rbp-A0h]
  void *v33; // [rsp+70h] [rbp-98h]
  __int64 v34; // [rsp+78h] [rbp-90h]
  __int64 *v35; // [rsp+80h] [rbp-88h]
  struct _GUID v36; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v37[256]; // [rsp+98h] [rbp-70h] BYREF
  bool v38; // [rsp+298h] [rbp+190h]

  v34 = -2LL;
  v33 = hClientHandle;
  v5 = this;
  v32 = this;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  v28 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v28 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v35 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sq_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)v5, (__int64)a3);
  ppProfileList = 0LL;
  ProfileList = WlanGetProfileList(hClientHandle, a3, 0LL, &ppProfileList);
  v8 = ProfileList;
  v27 = ProfileList;
  if ( ProfileList > 0 )
  {
    v8 = (unsigned __int16)ProfileList | 0x80070000;
    v27 = v8;
  }
  if ( v8 >= 0 )
  {
    v12 = 0LL;
    v13 = ppProfileList;
    if ( !ppProfileList->dwNumberOfItems )
      goto LABEL_34;
    v14 = 0LL;
    v15 = v32;
    while ( 1 )
    {
      strProfileName = (__int64)v13->ProfileInfo[v14].strProfileName;
      memset_0(&v36, 0, 0x214uLL);
      v17 = SystemSettings::DataModel::CWifiProfileHelper::_ProfileAccessCheck(
              v15,
              v33,
              a3,
              (const WCHAR *)strProfileName,
              *(_DWORD *)(strProfileName + 512),
              (enum SystemSettings::DataModel::ProfileHelperQueryStatus *)&v29);
      if ( v17 >= 0 )
      {
        if ( (_DWORD)v29 != 3 )
        {
          v38 = (_DWORD)v29 != 2;
          v36 = *a3;
          StringCchCopyW(v37, 0x100uLL, (const unsigned __int16 *)strProfileName);
          v18 = SystemSettings::DataModel::CNetworkProfileHelperSingleton::_AddProfileToCachedList(
                  v15,
                  (const wchar_t *)&v36);
          v19 = v18;
          if ( v18 < 0 )
          {
            v9 = (PVOID *)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
              goto LABEL_32;
            v20 = (unsigned int)(5 * (*(_DWORD *)Value + 1));
            if ( (unsigned int)v20 > 0x1E1 )
              v21 = 0LL;
            else
              v21 = 479 - v20;
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              90,
              (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
              (unsigned int)&asc_1802FF710[v21],
              v19);
          }
        }
      }
      else
      {
        v9 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_32;
        WPP_SF_s_guid_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a3, strProfileName, v17);
      }
      v9 = (PVOID *)WPP_GLOBAL_Control;
LABEL_32:
      ++v12;
      ++v14;
      v13 = ppProfileList;
      if ( v12 >= ppProfileList->dwNumberOfItems )
      {
        v8 = v27;
        v5 = v32;
        goto LABEL_35;
      }
    }
  }
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_41;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    goto LABEL_35;
  v10 = 5 * (*(_DWORD *)Value + 1);
  if ( v10 > 0x1E1 )
    v11 = 0LL;
  else
    v11 = 479LL - v10;
  WPP_SF_sD(
    *((_QWORD *)WPP_GLOBAL_Control + 2),
    88,
    (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
    (unsigned int)&asc_1802FF710[v11],
    v8);
LABEL_34:
  v9 = (PVOID *)WPP_GLOBAL_Control;
LABEL_35:
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v22 = 5 * *(_DWORD *)Value;
    if ( v22 > 0x1E1 )
      v23 = 0LL;
    else
      v23 = 479LL - v22;
    LODWORD(v26) = v8;
    WPP_SF_sqd(
      (TRACEHANDLE)v9[2],
      0x5Bu,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v23],
      v5,
      v26);
  }
LABEL_41:
  v24 = ppProfileList;
  ppProfileList = 0LL;
  if ( v24 )
    WlanFreeMemory(v24);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v28);
  return (unsigned int)v8;
}
