/*
 * XREFs of ?HandleTetheringServiceNotification@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4_TETHERING_NOTIFICATION_TYPE@@PEAU_TETHERING_NOTIFICATION_DATA@@@Z @ 0x180074020
 * Callers:
 *     ?HandleTetheringServiceNotificationCallback@CInternetSharingSingleton@DataModel@SystemSettings@@SAXPEAXW4_TETHERING_NOTIFICATION_TYPE@@PEAU_TETHERING_NOTIFICATION_DATA@@@Z @ 0x1800747C0 (-HandleTetheringServiceNotificationCallback@CInternetSharingSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     ?SetCurrentTetheringState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4_TETHERING_SHARING_STATE@@@Z @ 0x180075B90 (-SetCurrentTetheringState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4_TETHERING_.c)
 *     ?SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z @ 0x180075BE0 (-SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z.c)
 *     ?UpdateConnectedStationsInfo@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800772AC (-UpdateConnectedStationsInfo@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     TemplateEventDescriptor @ 0x180078EA0 (TemplateEventDescriptor.c)
 *     WPP_SF_sqL @ 0x1800790C0 (WPP_SF_sqL.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CInternetSharingSingleton::HandleTetheringServiceNotification(
        SystemSettings::DataModel::CInternetSharingSingleton *a1,
        int a2,
        int *a3)
{
  int *Value; // rdi
  __int64 v7; // r8
  const char *v8; // r9
  PVOID *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  unsigned int v16; // edx
  __int64 v17; // rdx
  const char *v18; // r9
  USHORT v19; // dx
  unsigned int v20; // edx
  __int64 v21; // rdx
  int updated; // ebx
  USHORT v23; // dx
  unsigned int v24; // edx
  __int64 v25; // rdx
  unsigned int v26; // edx
  __int64 v27; // rdx
  __int64 v28; // rdx
  unsigned int v29; // edx
  __int64 v30; // rdx
  unsigned int v31; // edx
  __int64 v32; // rdx
  int v33; // ebx
  int v34; // ebx
  int v35; // ebx
  int v36; // ebx
  unsigned int v37; // edx
  __int64 v38; // rdx
  unsigned int v39; // ecx
  __int64 v40; // rcx
  __int64 v41; // rdx
  unsigned int v42; // ecx
  __int64 v43; // rcx
  unsigned int v44; // ecx
  __int64 v45; // rcx
  unsigned int v46; // ecx
  __int64 v47; // rcx
  unsigned int v48; // ecx
  __int64 v49; // rcx
  unsigned int v50; // edx
  __int64 v51; // rdx
  unsigned int v52; // edx
  __int64 v53; // rdx
  unsigned int v54; // edx
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v56[3]; // [rsp+38h] [rbp-18h] BYREF
  DWORD v57; // [rsp+88h] [rbp+38h] BYREF
  int v58; // [rsp+98h] [rbp+48h] BYREF

  v56[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v57 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v57 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v56[2] = Value;
  if ( Value )
    ++*Value;
  v7 = 481LL;
  v8 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqL(*((_QWORD *)WPP_GLOBAL_Control + 2), 55, 481, (unsigned int)&asc_1802FB8C0[v11], (char)a1, a2);
    v9 = (PVOID *)WPP_GLOBAL_Control;
    v7 = 481LL;
    v8 = "                                                                                                               "
         "                                                                                                               "
         "                                                                                                               "
         "                                                                                                               "
         "                                    ";
  }
  if ( a2 <= 6 )
  {
    if ( a2 == 6 )
    {
      if ( v9 == &WPP_GLOBAL_Control || (*((_BYTE *)v9 + 28) & 8) == 0 )
        goto LABEL_25;
      v31 = 5 * (*Value + 1);
      if ( v31 > 0x1E1 )
        v32 = 0LL;
      else
        v32 = 479LL - v31;
      v18 = &asc_1802FB8C0[v32];
      v19 = 70;
      goto LABEL_24;
    }
    v12 = a2 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            if ( v15 == 1 )
            {
              if ( v9 == &WPP_GLOBAL_Control || (*((_BYTE *)v9 + 28) & 8) == 0 )
                goto LABEL_25;
              v16 = 5 * (*Value + 1);
              if ( v16 > 0x1E1 )
                v17 = 0LL;
              else
                v17 = 479LL - v16;
              v18 = &asc_1802FB8C0[v17];
              v19 = 69;
LABEL_24:
              WPP_SF_s((TRACEHANDLE)v9[2], v19, &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids, v18);
LABEL_25:
              *((_BYTE *)a1 + 240) = 0;
              v58 = 1;
              v56[0] = &v58;
              SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
                a1,
                v56);
LABEL_26:
              v9 = (PVOID *)WPP_GLOBAL_Control;
              goto LABEL_135;
            }
            goto LABEL_135;
          }
          if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 8) != 0 )
          {
            v20 = 5 * (*Value + 1);
            if ( v20 > 0x1E1 )
              v21 = 0LL;
            else
              v21 = 479LL - v20;
            WPP_SF_s((TRACEHANDLE)v9[2], 0x43u, &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids, &asc_1802FB8C0[v21]);
          }
          updated = SystemSettings::DataModel::CInternetSharingSingleton::UpdateConnectedStationsInfo(a1);
          v58 = 0;
          v56[0] = &v58;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
            a1,
            v56);
          if ( updated >= 0 )
            goto LABEL_26;
          v9 = (PVOID *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
            goto LABEL_140;
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
            goto LABEL_135;
          v23 = 68;
        }
        else
        {
          if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 8) != 0 )
          {
            v24 = 5 * (*Value + 1);
            if ( v24 > 0x1E1 )
              v25 = 0LL;
            else
              v25 = 479LL - v24;
            WPP_SF_s((TRACEHANDLE)v9[2], 0x41u, &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids, &asc_1802FB8C0[v25]);
          }
          updated = SystemSettings::DataModel::CInternetSharingSingleton::UpdateConnectedStationsInfo(a1);
          v58 = 0;
          v56[0] = &v58;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
            a1,
            v56);
          if ( updated >= 0 )
            goto LABEL_26;
          v9 = (PVOID *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
            goto LABEL_140;
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
            goto LABEL_135;
          v23 = 66;
        }
        WPP_SF_D((TRACEHANDLE)v9[2], v23, &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids, updated);
        v9 = (PVOID *)WPP_GLOBAL_Control;
        goto LABEL_135;
      }
      if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 8) != 0 )
      {
        v26 = 5 * (*Value + 1);
        if ( v26 > 0x1E1 )
          v27 = 0LL;
        else
          v27 = 479LL - v26;
        WPP_SF_s((TRACEHANDLE)v9[2], 0x39u, &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids, &asc_1802FB8C0[v27]);
      }
      v28 = 3LL;
    }
    else
    {
      if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 8) != 0 )
      {
        v29 = 5 * (*Value + 1);
        if ( v29 > 0x1E1 )
          v30 = 0LL;
        else
          v30 = 479LL - v29;
        WPP_SF_s((TRACEHANDLE)v9[2], 0x38u, &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids, &asc_1802FB8C0[v30]);
      }
      v28 = 2LL;
    }
    SystemSettings::DataModel::CInternetSharingSingleton::SetCurrentTetheringState(a1, v28, v7, v8);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &InternetSharing_Sharing_Stop);
    goto LABEL_25;
  }
  v33 = a2 - 7;
  if ( !v33 )
  {
    if ( v9 == &WPP_GLOBAL_Control || (*((_BYTE *)v9 + 28) & 8) == 0 )
      goto LABEL_25;
    v52 = 5 * (*Value + 1);
    if ( v52 > 0x1E1 )
      v53 = 0LL;
    else
      v53 = 479LL - v52;
    v18 = &asc_1802FB8C0[v53];
    v19 = 71;
    goto LABEL_24;
  }
  v34 = v33 - 1;
  if ( v34 )
  {
    v35 = v34 - 1;
    if ( v35 )
    {
      if ( (unsigned int)(v35 - 1) <= 1 )
      {
        v36 = *a3;
        if ( *a3 < 0 )
        {
          if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 2) != 0 )
          {
            v37 = 5 * (*Value + 1);
            if ( v37 > 0x1E1 )
              v38 = 0LL;
            else
              v38 = 479LL - v37;
            WPP_SF_sD(
              (unsigned int)v9[2],
              58,
              (unsigned int)&WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
              (unsigned int)&asc_1802FB8C0[v38],
              *a3);
          }
          *((_BYTE *)a1 + 200) = 0;
          switch ( v36 )
          {
            case -2095972349:
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                v48 = 5 * (*Value + 1);
                if ( v48 > 0x1E1 )
                  v49 = 0LL;
                else
                  v49 = 479LL - v48;
                WPP_SF_s(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x3Cu,
                  &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
                  &asc_1802FB8C0[v49]);
              }
              v41 = 3LL;
              break;
            case -2095972347:
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                v46 = 5 * (*Value + 1);
                if ( v46 > 0x1E1 )
                  v47 = 0LL;
                else
                  v47 = 479LL - v46;
                WPP_SF_s(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x3Bu,
                  &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
                  &asc_1802FB8C0[v47]);
              }
              v41 = 2LL;
              break;
            case -2095972341:
            case -2095972340:
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                v44 = 5 * (*Value + 1);
                if ( v44 > 0x1E1 )
                  v45 = 0LL;
                else
                  v45 = 479LL - v44;
                WPP_SF_s(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x3Du,
                  &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
                  &asc_1802FB8C0[v45]);
              }
              v41 = 5LL;
              break;
            case -2095972337:
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                v42 = 5 * (*Value + 1);
                if ( v42 > 0x1E1 )
                  v43 = 0LL;
                else
                  v43 = 479LL - v42;
                WPP_SF_s(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x3Eu,
                  &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
                  &asc_1802FB8C0[v43]);
              }
              v41 = 9LL;
              break;
            default:
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                v39 = 5 * (*Value + 1);
                if ( v39 > 0x1E1 )
                  v40 = 0LL;
                else
                  v40 = 479LL - v39;
                WPP_SF_s(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x3Fu,
                  &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
                  &asc_1802FB8C0[v40]);
              }
              v41 = 1LL;
              break;
          }
          SystemSettings::DataModel::CInternetSharingSingleton::SetErrorState(a1, v41);
        }
        *((_BYTE *)a1 + 240) = 0;
        v58 = 1;
        v56[0] = &v58;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
          a1,
          v56);
        v9 = (PVOID *)WPP_GLOBAL_Control;
      }
      goto LABEL_135;
    }
  }
  if ( v9 == &WPP_GLOBAL_Control )
    goto LABEL_140;
  if ( (*((_BYTE *)v9 + 28) & 8) != 0 )
  {
    v50 = 5 * (*Value + 1);
    if ( v50 > 0x1E1 )
      v51 = 0LL;
    else
      v51 = 479LL - v50;
    WPP_SF_s((TRACEHANDLE)v9[2], 0x40u, &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids, &asc_1802FB8C0[v51]);
    goto LABEL_26;
  }
LABEL_135:
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v54 = 5 * *Value;
    if ( v54 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v9[2],
        0x48u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v9[2],
        0x48u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v54],
        a1);
  }
LABEL_140:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v57);
}
