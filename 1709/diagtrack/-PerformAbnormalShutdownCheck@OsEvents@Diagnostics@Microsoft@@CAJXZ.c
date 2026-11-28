/*
 * XREFs of ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x180035478
 * Callers:
 *     ?TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180037750 (-TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x1800350A0 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z.c)
 *     ?GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x1800352D0 (-GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800376D8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x180037700 (-SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck(void)
{
  char v0; // bl
  int v1; // eax
  void *v2; // rcx
  __int64 v3; // r9
  NTSTATUS BootStatusDataFile; // eax
  __int64 result; // rax
  const char *v6; // r9
  int BootStatusItem; // eax
  unsigned int v8; // edi
  NTSTATUS v9; // eax
  void *v10; // rcx
  unsigned int v11; // ebx
  LONG v12; // edi
  int v13; // eax
  void *v14; // rcx
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  NTSTATUS SystemBootStatus; // eax
  unsigned int v19; // ebx
  NTSTATUS SystemTime; // eax
  unsigned int v21; // ebx
  NTSTATUS v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  void *v25; // rcx
  __int64 v26; // r9
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  unsigned int v30; // edi
  unsigned int v31; // r14d
  NTSTATUS v32; // eax
  int v33; // ecx
  HKEY v34; // rcx
  unsigned int v35; // edi
  void *v36; // rcx
  int v37; // eax
  unsigned int v38; // r14d
  int OutputBufferLength; // [rsp+20h] [rbp-CD8h]
  int OutputBufferLengtha; // [rsp+20h] [rbp-CD8h]
  int OutputBufferLengthb; // [rsp+20h] [rbp-CD8h]
  int OutputBufferLengthc; // [rsp+20h] [rbp-CD8h]
  int v43; // [rsp+28h] [rbp-CD0h]
  char v44; // [rsp+40h] [rbp-CB8h] BYREF
  char v45; // [rsp+41h] [rbp-CB7h] BYREF
  char v46; // [rsp+42h] [rbp-CB6h] BYREF
  bool v47; // [rsp+43h] [rbp-CB5h] BYREF
  bool v48; // [rsp+44h] [rbp-CB4h] BYREF
  char v49; // [rsp+45h] [rbp-CB3h] BYREF
  char v50; // [rsp+46h] [rbp-CB2h] BYREF
  char v51; // [rsp+47h] [rbp-CB1h] BYREF
  bool v52; // [rsp+48h] [rbp-CB0h] BYREF
  bool v53; // [rsp+49h] [rbp-CAFh] BYREF
  _BYTE v54[2]; // [rsp+4Ah] [rbp-CAEh] BYREF
  unsigned int v55; // [rsp+4Ch] [rbp-CACh] BYREF
  __int64 InputBuffer; // [rsp+50h] [rbp-CA8h] BYREF
  __int64 SystemInformation; // [rsp+58h] [rbp-CA0h] BYREF
  __int64 v58; // [rsp+60h] [rbp-C98h] BYREF
  unsigned int v59; // [rsp+68h] [rbp-C90h] BYREF
  unsigned int v60; // [rsp+6Ch] [rbp-C8Ch] BYREF
  int v61; // [rsp+70h] [rbp-C88h] BYREF
  unsigned int v62[2]; // [rsp+78h] [rbp-C80h] BYREF
  unsigned int v63; // [rsp+80h] [rbp-C78h] BYREF
  unsigned int v64; // [rsp+84h] [rbp-C74h] BYREF
  int v65; // [rsp+88h] [rbp-C70h] BYREF
  int v66; // [rsp+8Ch] [rbp-C6Ch] BYREF
  unsigned int v67[2]; // [rsp+90h] [rbp-C68h] BYREF
  __int64 v68; // [rsp+98h] [rbp-C60h] BYREF
  __int64 v69; // [rsp+A0h] [rbp-C58h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-C50h] BYREF
  __int64 v71; // [rsp+B0h] [rbp-C48h] BYREF
  int v72[2]; // [rsp+B8h] [rbp-C40h] BYREF
  __int64 v73; // [rsp+C0h] [rbp-C38h]
  _QWORD v74[2]; // [rsp+C8h] [rbp-C30h] BYREF
  int v75[2]; // [rsp+D8h] [rbp-C20h] BYREF
  __int64 v76; // [rsp+E0h] [rbp-C18h]
  _QWORD v77[2]; // [rsp+E8h] [rbp-C10h] BYREF
  _QWORD v78[2]; // [rsp+F8h] [rbp-C00h] BYREF
  _QWORD v79[2]; // [rsp+108h] [rbp-BF0h] BYREF
  _QWORD v80[2]; // [rsp+118h] [rbp-BE0h] BYREF
  _QWORD v81[2]; // [rsp+128h] [rbp-BD0h] BYREF
  _QWORD v82[2]; // [rsp+138h] [rbp-BC0h] BYREF
  _QWORD v83[2]; // [rsp+148h] [rbp-BB0h] BYREF
  _QWORD v84[2]; // [rsp+158h] [rbp-BA0h] BYREF
  _QWORD v85[2]; // [rsp+168h] [rbp-B90h] BYREF
  _QWORD v86[2]; // [rsp+178h] [rbp-B80h] BYREF
  _QWORD v87[2]; // [rsp+188h] [rbp-B70h] BYREF
  _QWORD v88[2]; // [rsp+198h] [rbp-B60h] BYREF
  _QWORD v89[2]; // [rsp+1A8h] [rbp-B50h] BYREF
  _QWORD v90[2]; // [rsp+1B8h] [rbp-B40h] BYREF
  _QWORD v91[2]; // [rsp+1C8h] [rbp-B30h] BYREF
  _QWORD v92[2]; // [rsp+1D8h] [rbp-B20h] BYREF
  _QWORD v93[2]; // [rsp+1E8h] [rbp-B10h] BYREF
  _QWORD v94[2]; // [rsp+1F8h] [rbp-B00h] BYREF
  _QWORD v95[2]; // [rsp+208h] [rbp-AF0h] BYREF
  _QWORD v96[2]; // [rsp+218h] [rbp-AE0h] BYREF
  _QWORD v97[2]; // [rsp+228h] [rbp-AD0h] BYREF
  _QWORD v98[2]; // [rsp+238h] [rbp-AC0h] BYREF
  _QWORD v99[2]; // [rsp+248h] [rbp-AB0h] BYREF
  _QWORD v100[2]; // [rsp+258h] [rbp-AA0h] BYREF
  _QWORD v101[2]; // [rsp+268h] [rbp-A90h] BYREF
  _QWORD v102[2]; // [rsp+278h] [rbp-A80h] BYREF
  _QWORD v103[2]; // [rsp+288h] [rbp-A70h] BYREF
  _QWORD v104[2]; // [rsp+298h] [rbp-A60h] BYREF
  _QWORD v105[2]; // [rsp+2A8h] [rbp-A50h] BYREF
  _QWORD v106[2]; // [rsp+2B8h] [rbp-A40h] BYREF
  _QWORD v107[2]; // [rsp+2C8h] [rbp-A30h] BYREF
  _QWORD v108[2]; // [rsp+2D8h] [rbp-A20h] BYREF
  _QWORD v109[2]; // [rsp+2E8h] [rbp-A10h] BYREF
  _QWORD v110[2]; // [rsp+2F8h] [rbp-A00h] BYREF
  _QWORD v111[2]; // [rsp+308h] [rbp-9F0h] BYREF
  _QWORD v112[2]; // [rsp+318h] [rbp-9E0h] BYREF
  _QWORD v113[2]; // [rsp+328h] [rbp-9D0h] BYREF
  _QWORD v114[2]; // [rsp+338h] [rbp-9C0h] BYREF
  _QWORD v115[2]; // [rsp+348h] [rbp-9B0h] BYREF
  _QWORD v116[2]; // [rsp+358h] [rbp-9A0h] BYREF
  _QWORD v117[2]; // [rsp+368h] [rbp-990h] BYREF
  _QWORD v118[2]; // [rsp+378h] [rbp-980h] BYREF
  _QWORD v119[2]; // [rsp+388h] [rbp-970h] BYREF
  _QWORD v120[2]; // [rsp+398h] [rbp-960h] BYREF
  _QWORD v121[2]; // [rsp+3A8h] [rbp-950h] BYREF
  _QWORD v122[2]; // [rsp+3B8h] [rbp-940h] BYREF
  _QWORD v123[2]; // [rsp+3C8h] [rbp-930h] BYREF
  _QWORD v124[23]; // [rsp+3D8h] [rbp-920h] BYREF
  char v125; // [rsp+490h] [rbp-868h] BYREF
  char v126; // [rsp+4A0h] [rbp-858h] BYREF
  char v127; // [rsp+4B0h] [rbp-848h] BYREF
  char v128; // [rsp+4C0h] [rbp-838h] BYREF
  char v129; // [rsp+4D0h] [rbp-828h] BYREF
  char v130; // [rsp+4E0h] [rbp-818h] BYREF
  char v131; // [rsp+4F0h] [rbp-808h] BYREF
  char v132; // [rsp+500h] [rbp-7F8h] BYREF
  char v133; // [rsp+510h] [rbp-7E8h] BYREF
  char v134; // [rsp+520h] [rbp-7D8h] BYREF
  char v135; // [rsp+530h] [rbp-7C8h] BYREF
  char v136; // [rsp+540h] [rbp-7B8h] BYREF
  char v137; // [rsp+550h] [rbp-7A8h] BYREF
  char v138; // [rsp+560h] [rbp-798h] BYREF
  char v139; // [rsp+570h] [rbp-788h] BYREF
  char v140; // [rsp+580h] [rbp-778h] BYREF
  char v141; // [rsp+590h] [rbp-768h] BYREF
  char v142; // [rsp+5A0h] [rbp-758h] BYREF
  char v143; // [rsp+5B0h] [rbp-748h] BYREF
  char v144; // [rsp+5C0h] [rbp-738h] BYREF
  char v145; // [rsp+5D0h] [rbp-728h] BYREF
  char v146; // [rsp+5E0h] [rbp-718h] BYREF
  char v147; // [rsp+5F0h] [rbp-708h] BYREF
  char v148; // [rsp+600h] [rbp-6F8h] BYREF
  char v149; // [rsp+610h] [rbp-6E8h] BYREF
  char v150; // [rsp+620h] [rbp-6D8h] BYREF
  char v151; // [rsp+630h] [rbp-6C8h] BYREF
  char v152; // [rsp+640h] [rbp-6B8h] BYREF
  char v153; // [rsp+650h] [rbp-6A8h] BYREF
  char v154; // [rsp+660h] [rbp-698h] BYREF
  char v155; // [rsp+670h] [rbp-688h] BYREF
  char v156; // [rsp+680h] [rbp-678h] BYREF
  char v157; // [rsp+690h] [rbp-668h] BYREF
  char v158; // [rsp+6A0h] [rbp-658h] BYREF
  char v159; // [rsp+6B0h] [rbp-648h] BYREF
  char v160; // [rsp+6C0h] [rbp-638h] BYREF
  char v161; // [rsp+6D0h] [rbp-628h] BYREF
  char v162; // [rsp+6E0h] [rbp-618h] BYREF
  char v163; // [rsp+6F0h] [rbp-608h] BYREF
  char v164; // [rsp+700h] [rbp-5F8h] BYREF
  char v165; // [rsp+710h] [rbp-5E8h] BYREF
  char v166; // [rsp+720h] [rbp-5D8h] BYREF
  char v167; // [rsp+730h] [rbp-5C8h] BYREF
  char v168; // [rsp+740h] [rbp-5B8h] BYREF
  char v169; // [rsp+750h] [rbp-5A8h] BYREF
  char v170; // [rsp+760h] [rbp-598h] BYREF
  char v171; // [rsp+770h] [rbp-588h] BYREF
  char v172; // [rsp+780h] [rbp-578h] BYREF
  char v173; // [rsp+790h] [rbp-568h] BYREF
  char v174; // [rsp+7A0h] [rbp-558h] BYREF
  char v175; // [rsp+7B0h] [rbp-548h] BYREF
  _OWORD OutputBuffer[2]; // [rsp+7C0h] [rbp-538h] BYREF
  _OWORD v177[3]; // [rsp+7E0h] [rbp-518h] BYREF
  unsigned __int8 v178[48]; // [rsp+810h] [rbp-4E8h] BYREF
  LARGE_INTEGER DataBuffer[4]; // [rsp+840h] [rbp-4B8h] BYREF
  _OWORD v180[3]; // [rsp+860h] [rbp-498h] BYREF
  _BYTE v181[8]; // [rsp+890h] [rbp-468h] BYREF
  _BYTE v182[504]; // [rsp+898h] [rbp-460h] BYREF
  _BYTE v183[16]; // [rsp+A90h] [rbp-268h] BYREF
  _OWORD v184[2]; // [rsp+AA0h] [rbp-258h] BYREF
  _BYTE v185[8]; // [rsp+AC0h] [rbp-238h] BYREF
  _BYTE v186[504]; // [rsp+AC8h] [rbp-230h] BYREF
  _BYTE v187[16]; // [rsp+CC0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+CF8h] [rbp+0h]

  v124[2] = -2LL;
  try
  {
    v0 = 0;
    LODWORD(v58) = 0;
    v44 = 1;
    v1 = RtlCheckSystemBootStatusIntegrity(&v44);
    if ( v1 == -1073741772 )
    {
      BootStatusDataFile = RtlCreateBootStatusDataFile();
      if ( BootStatusDataFile < 0 )
        return wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x227,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                 (const char *)(unsigned int)BootStatusDataFile,
                 OutputBufferLength);
      LODWORD(v58) = 1000;
    }
    else
    {
      if ( v1 < 0 )
        return wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x22F,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                 (const char *)(unsigned int)v1,
                 OutputBufferLength);
      if ( v44 )
      {
        v62[0] = 0;
        BootStatusItem = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
                           v2,
                           RtlBsdItemVersionNumber,
                           v62,
                           v3,
                           OutputBufferLength);
        v8 = BootStatusItem;
        if ( BootStatusItem < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x23B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)BootStatusItem);
          return v8;
        }
        if ( v62[0] >= 0x88 )
          goto LABEL_15;
        LODWORD(v58) = 3000;
      }
      else
      {
        LODWORD(v58) = 2000;
      }
    }
    v0 = 1;
LABEL_15:
    v55 = MEMORY[0x7FFE02C4];
    if ( v0 )
    {
      LOBYTE(OutputBufferLength) = 0;
      LOBYTE(v3) = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v185,
        L"OsEvents_BootStatReset_0",
        0x800000000000LL,
        v3,
        OutputBufferLength,
        0);
      v74[0] = L"ResetReason";
      v74[1] = 11LL;
      JsonBuilder::AddValue(
        (unsigned int)v186,
        (unsigned int)&v167,
        0,
        (unsigned int)v187,
        (__int64)v74,
        246,
        4,
        (__int64)&v58);
      *(_QWORD *)v75 = L"BootId";
      v76 = 6LL;
      JsonBuilder::AddValue(
        (unsigned int)v186,
        (unsigned int)&v173,
        0,
        (unsigned int)v187,
        (__int64)v75,
        246,
        4,
        (__int64)&v55);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v185,
        1);
      v9 = RtlRestoreSystemBootStatusDefaults();
      if ( v9 < 0 )
      {
        v11 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x254,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)v9,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v185);
        return v11;
      }
      v12 = v55;
      v13 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v10, RtlBsdItemBootId, v55);
      v15 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x257,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v185);
        return v15;
      }
      v16 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v14, RtlBsdItemShutdownBootId, v12 - 1);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x25A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v185);
        return v17;
      }
      memset(DataBuffer, 0, sizeof(DataBuffer));
      SystemBootStatus = RtlGetSystemBootStatus(RtlBsdPowerTransition, DataBuffer, 0x20u, 0LL);
      if ( SystemBootStatus < 0 )
      {
        v19 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x25E,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)SystemBootStatus,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v185);
        return v19;
      }
      DataBuffer[3].HighPart = v12;
      SystemTime = NtQuerySystemTime(&DataBuffer[2]);
      if ( SystemTime < 0 )
      {
        v21 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x260,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)SystemTime,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v185);
        return v21;
      }
      DataBuffer[3].LowPart = RtlComputeCrc32(0, (PUCHAR)&DataBuffer[2], 8u);
      v22 = RtlSetSystemBootStatus(RtlBsdPowerTransition, DataBuffer, 0x20u, 0LL);
      if ( v22 < 0 )
      {
        v23 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x262,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)v22,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v185);
        return v23;
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v185);
    }
    else
    {
      v59 = 0;
      v24 = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
              v2,
              RtlBsdItemShutdownBootId,
              &v59,
              v3,
              OutputBufferLength);
      v27 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x268,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v24);
        return v27;
      }
      v63 = 0;
      v28 = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
              v25,
              RtlBsdItemReportedAbnormalShutdownBootId,
              &v63,
              v26,
              OutputBufferLengthb);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x26C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v28);
        return v29;
      }
      v30 = v63 + 1;
      if ( v59 + 1 > v63 + 1 )
        v30 = v59 + 1;
      v31 = v55;
      if ( v55 > 0x10 && v30 < v55 - 16 )
        v30 = v55 - 16;
      memset(OutputBuffer, 0, sizeof(OutputBuffer));
      memset(v177, 0, sizeof(v177));
      memset(v178, 0, sizeof(v178));
      memset(v184, 0, sizeof(v184));
      SystemInformation = 0LL;
      memset(v180, 0, sizeof(v180));
      v65 = 0;
      v66 = 0;
      v64 = 0;
      if ( v30 < v55 )
      {
        InputBuffer = 7LL;
        if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, OutputBuffer, 0x20u) < 0 )
        {
          memset(&v124[3], 0, 0x20uLL);
          OutputBuffer[0] = *(_OWORD *)&v124[3];
          OutputBuffer[1] = *(_OWORD *)&v124[5];
        }
        LODWORD(InputBuffer) = 22;
        if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, v177, 0x30u) < 0 )
        {
          memset(&v124[11], 0, 0x30uLL);
          v177[0] = *(_OWORD *)&v124[11];
          v177[1] = *(_OWORD *)&v124[13];
          v177[2] = *(_OWORD *)&v124[15];
        }
        LODWORD(InputBuffer) = 29;
        if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, v180, 0x30u) < 0 )
        {
          memset(&v124[17], 0, 0x30uLL);
          v180[0] = *(_OWORD *)&v124[17];
          v180[1] = *(_OWORD *)&v124[19];
          v180[2] = *(_OWORD *)&v124[21];
        }
        LODWORD(SystemInformation) = 7;
        if ( NtQuerySystemInformationEx(
               SystemWatchdogTimerInformation,
               &SystemInformation,
               4u,
               &SystemInformation,
               8u,
               0LL) >= 0 )
        {
          v65 = HIDWORD(SystemInformation);
          if ( HIDWORD(SystemInformation) )
          {
            LODWORD(SystemInformation) = 8;
            v32 = NtQuerySystemInformationEx(
                    SystemWatchdogTimerInformation,
                    &SystemInformation,
                    4u,
                    &SystemInformation,
                    8u,
                    0LL);
            v33 = 0;
            if ( v32 >= 0 )
              v33 = HIDWORD(SystemInformation);
            v66 = v33;
          }
        }
        if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, v184, 0x20u, 0LL) < 0 )
        {
          memset(&v124[7], 0, 0x20uLL);
          v184[0] = *(_OWORD *)&v124[7];
          v184[1] = *(_OWORD *)&v124[9];
        }
        Microsoft::Diagnostics::Utils::Registry::GetDword(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)L"System\\CurrentControlSet\\Control\\CrashControl",
          (const WCHAR *)L"CrashDumpEnabled",
          &v64);
        v67[0] = 48;
        Microsoft::Diagnostics::Utils::Registry::GetBinary(
          v34,
          (const WCHAR *)L"System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump",
          (const WCHAR *)L"Info",
          v178,
          v67);
      }
      while ( 1 )
      {
        v60 = v30;
        if ( v30 >= v31 )
          break;
        if ( ProcessInformation.LastCoveredRound < MEMORY[0x7FFE037C] && !EtwCheckCoverage(&ProcessInformation) )
          NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessTelemetryCoverage, &ProcessInformation, 0x18u);
        LOBYTE(v43) = 0;
        LOBYTE(OutputBufferLengthc) = 0;
        LOBYTE(v6) = 1;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v181,
          L"AbnormalShutdown_0",
          0x800000000000LL,
          v6,
          OutputBufferLengthc,
          v43);
        v77[0] = L"AbnormalShutdownBootId";
        v77[1] = 22LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v174,
          0,
          (unsigned int)v183,
          (__int64)v77,
          246,
          4,
          (__int64)&v60);
        v78[0] = L"CurrentBootId";
        v78[1] = 13LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v175,
          0,
          (unsigned int)v183,
          (__int64)v78,
          246,
          4,
          (__int64)&v55);
        v79[0] = L"LastSuccessfullyShutdownBootId";
        v79[1] = 30LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v125,
          0,
          (unsigned int)v183,
          (__int64)v79,
          246,
          4,
          (__int64)&v59);
        v80[0] = L"PowerButtonLastPressBootId";
        v80[1] = 26LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v126,
          0,
          (unsigned int)v183,
          (__int64)v80,
          246,
          2,
          (__int64)v177 + 12);
        InputBuffer = *(_QWORD *)&v177[0];
        v68 = *(_QWORD *)&v177[0];
        v81[0] = L"PowerButtonLastPressTime";
        v81[1] = 24LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v127,
          0,
          (unsigned int)v183,
          (__int64)v81,
          250,
          8,
          (__int64)&v68);
        *(_QWORD *)v67 = *(_QWORD *)&v177[1];
        v69 = *(_QWORD *)&v177[1];
        v82[0] = L"PowerButtonLastReleaseTime";
        v82[1] = 26LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v128,
          0,
          (unsigned int)v183,
          (__int64)v82,
          250,
          8,
          (__int64)&v69);
        v83[0] = L"PowerButtonCumulativePressCount";
        v83[1] = 31LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v129,
          0,
          (unsigned int)v183,
          (__int64)v83,
          246,
          4,
          (__int64)v177 + 8);
        v84[0] = L"PowerButtonCumulativeReleaseCount";
        v84[1] = 33LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v130,
          0,
          (unsigned int)v183,
          (__int64)v84,
          246,
          4,
          (__int64)&v177[1] + 8);
        v85[0] = L"PowerButtonLastReleaseBootId";
        v85[1] = 28LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v131,
          0,
          (unsigned int)v183,
          (__int64)v85,
          246,
          2,
          (__int64)&v177[1] + 12);
        v86[0] = L"PowerButtonErrorCount";
        v86[1] = 21LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v132,
          0,
          (unsigned int)v183,
          (__int64)v86,
          246,
          2,
          (__int64)&v177[1] + 14);
        v87[0] = L"TransitionInfoBootId";
        v87[1] = 20LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v133,
          0,
          (unsigned int)v183,
          (__int64)v87,
          246,
          4,
          (__int64)&OutputBuffer[1] + 12);
        v45 = BYTE8(OutputBuffer[0]) & 1;
        v88[0] = L"TransitionInfoSystemRunning";
        v88[1] = 27LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v134,
          0,
          (unsigned int)v183,
          (__int64)v88,
          246,
          1,
          (__int64)&v45);
        v46 = BYTE8(OutputBuffer[0]) >> 4;
        v89[0] = L"TransitionInfoSleepInProgress";
        v89[1] = 29LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v135,
          0,
          (unsigned int)v183,
          (__int64)v89,
          246,
          1,
          (__int64)&v46);
        v47 = (BYTE8(OutputBuffer[0]) & 2) != 0;
        v90[0] = L"TransitionInfoCSInProgress";
        v90[1] = 26LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v136,
          0,
          (unsigned int)v183,
          (__int64)v90,
          246,
          1,
          (__int64)&v47);
        v91[0] = L"TransitionInfoCSCount";
        v91[1] = 21LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v137,
          0,
          (unsigned int)v183,
          (__int64)v91,
          246,
          1,
          (__int64)OutputBuffer + 9);
        v92[0] = L"TransitionInfoSleepTranstionsToOn";
        v92[1] = 33LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v138,
          0,
          (unsigned int)v183,
          (__int64)v92,
          246,
          2,
          (__int64)OutputBuffer + 12);
        *(_QWORD *)v62 = *(_QWORD *)&OutputBuffer[0];
        v70 = *(_QWORD *)&OutputBuffer[0];
        v93[0] = L"TransitionInfoPowerButtonTimestamp";
        v93[1] = 34LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v139,
          0,
          (unsigned int)v183,
          (__int64)v93,
          250,
          8,
          (__int64)&v70);
        v58 = *(_QWORD *)&OutputBuffer[1];
        v71 = *(_QWORD *)&OutputBuffer[1];
        v94[0] = L"TransitionInfoLastReferenceTimestamp";
        v94[1] = 36LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v140,
          0,
          (unsigned int)v183,
          (__int64)v94,
          250,
          8,
          (__int64)&v71);
        v95[0] = L"TransitionInfoLastReferenceTimeChecksum";
        v95[1] = 39LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v141,
          0,
          (unsigned int)v183,
          (__int64)v95,
          246,
          4,
          (__int64)&OutputBuffer[1] + 8);
        v61 = v184[1];
        v96[0] = L"FirmwareType";
        v96[1] = 12LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v142,
          0,
          (unsigned int)v183,
          (__int64)v96,
          246,
          4,
          (__int64)&v61);
        v97[0] = L"CrashDumpEnabled";
        v97[1] = 16LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v143,
          0,
          (unsigned int)v183,
          (__int64)v97,
          246,
          4,
          (__int64)&v64);
        v98[0] = L"LastBugCheckVersion";
        v98[1] = 19LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v144,
          0,
          (unsigned int)v183,
          (__int64)v98,
          246,
          4,
          (__int64)v178);
        v99[0] = L"LastBugCheckBootId";
        v99[1] = 18LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v145,
          0,
          (unsigned int)v183,
          (__int64)v99,
          246,
          4,
          (__int64)&v178[12]);
        v100[0] = L"LastBugCheckProgress";
        v100[1] = 20LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v146,
          0,
          (unsigned int)v183,
          (__int64)v100,
          246,
          4,
          (__int64)&v178[4]);
        v101[0] = L"LastBugCheckCode";
        v101[1] = 16LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v147,
          0,
          (unsigned int)v183,
          (__int64)v101,
          246,
          4,
          (__int64)&v178[8]);
        v102[0] = L"LastBugCheckParameter1";
        v102[1] = 22LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v148,
          0,
          (unsigned int)v183,
          (__int64)v102,
          246,
          8,
          (__int64)&v178[16]);
        v103[0] = L"LastBugCheckOriginalDumpType";
        v103[1] = 28LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v149,
          0,
          (unsigned int)v183,
          (__int64)v103,
          246,
          4,
          (__int64)&v178[32]);
        v104[0] = L"LastBugCheckOtherSettings";
        v104[1] = 25LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v150,
          0,
          (unsigned int)v183,
          (__int64)v104,
          246,
          4,
          (__int64)&v178[36]);
        v105[0] = L"LastBugCheckContextFlags";
        v105[1] = 24LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v151,
          0,
          (unsigned int)v183,
          (__int64)v105,
          246,
          4,
          (__int64)&v178[40]);
        v106[0] = L"CumulativeCrashCount";
        v106[1] = 20LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v152,
          0,
          (unsigned int)v183,
          (__int64)v106,
          246,
          4,
          (__int64)&v178[24]);
        v48 = (HIBYTE(v177[0]) & 2) != 0;
        v107[0] = L"PowerButtonPressIsShutdownInProgress";
        v107[1] = 36LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v153,
          0,
          (unsigned int)v183,
          (__int64)v107,
          246,
          1,
          (__int64)&v48);
        v108[0] = L"PowerButtonPressLastPowerWatchdogStage";
        v108[1] = 38LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v154,
          0,
          (unsigned int)v183,
          (__int64)v108,
          246,
          1,
          (__int64)v177 + 14);
        v49 = HIBYTE(v177[0]) & 1;
        v109[0] = L"PowerButtonPressPowerWatchdogArmed";
        v109[1] = 34LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v155,
          0,
          (unsigned int)v183,
          (__int64)v109,
          246,
          1,
          (__int64)&v49);
        v50 = BYTE10(OutputBuffer[0]) & 0x3F;
        v110[0] = L"TransitionInfoCSEntryReason";
        v110[1] = 27LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v156,
          0,
          (unsigned int)v183,
          (__int64)v110,
          246,
          1,
          (__int64)&v50);
        v51 = BYTE11(OutputBuffer[0]) & 0x3F;
        v111[0] = L"TransitionInfoCSExitReason";
        v111[1] = 26LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v157,
          0,
          (unsigned int)v183,
          (__int64)v111,
          246,
          1,
          (__int64)&v51);
        v112[0] = L"PowerButtonPressCurrentCsPhase";
        v112[1] = 30LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v158,
          0,
          (unsigned int)v183,
          (__int64)v112,
          246,
          1,
          (__int64)&v177[2]);
        v113[0] = L"HardwareWatchdogTimerPresent";
        v113[1] = 28LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v159,
          0,
          (unsigned int)v183,
          (__int64)v113,
          246,
          4,
          (__int64)&v65);
        v114[0] = L"HardwareWatchdogTimerGeneratedLastReset";
        v114[1] = 39LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v160,
          0,
          (unsigned int)v183,
          (__int64)v114,
          246,
          4,
          (__int64)&v66);
        v115[0] = L"TransitionLatestCheckpointId";
        v115[1] = 28LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v161,
          0,
          (unsigned int)v183,
          (__int64)v115,
          246,
          4,
          (__int64)&v177[2] + 4);
        v116[0] = L"TransitionLatestCheckpointType";
        v116[1] = 30LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v162,
          0,
          (unsigned int)v183,
          (__int64)v116,
          246,
          4,
          (__int64)&v177[2] + 8);
        v117[0] = L"TransitionLatestCheckpointSeqNumber";
        v117[1] = 35LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v163,
          0,
          (unsigned int)v183,
          (__int64)v117,
          246,
          4,
          (__int64)&v177[2] + 12);
        v118[0] = L"FirmwareResetReasonSupplied";
        v118[1] = 27LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v164,
          0,
          (unsigned int)v183,
          (__int64)v118,
          246,
          1,
          (__int64)v180);
        v119[0] = L"FirmwareResetReasonPch";
        v119[1] = 22LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v165,
          0,
          (unsigned int)v183,
          (__int64)v119,
          246,
          1,
          (__int64)v180 + 8);
        v120[0] = L"FirmwareResetReasonPchAdditional";
        v120[1] = 32LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v166,
          0,
          (unsigned int)v183,
          (__int64)v120,
          246,
          4,
          (__int64)&v180[1]);
        v121[0] = L"FirmwareResetReasonEmbeddedController";
        v121[1] = 37LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v172,
          0,
          (unsigned int)v183,
          (__int64)v121,
          246,
          1,
          (__int64)v180 + 9);
        v122[0] = L"FirmwareResetReasonEmbeddedControllerAdditional";
        v122[1] = 47LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v168,
          0,
          (unsigned int)v183,
          (__int64)v122,
          246,
          4,
          (__int64)&v180[1] + 4);
        v52 = (BYTE8(OutputBuffer[0]) & 4) != 0;
        v123[0] = L"TransitionInfoUserShutdownInProgress";
        v123[1] = 36LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v169,
          0,
          (unsigned int)v183,
          (__int64)v123,
          246,
          1,
          (__int64)&v52);
        v53 = (BYTE8(OutputBuffer[0]) & 8) != 0;
        v124[0] = L"TransitionInfoSystemShutdownInProgress";
        v124[1] = 38LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v170,
          0,
          (unsigned int)v183,
          (__int64)v124,
          246,
          1,
          (__int64)&v53);
        v54[0] = BYTE11(OutputBuffer[0]) >> 6;
        *(_QWORD *)v72 = L"TransitionInfoLidState";
        v73 = 22LL;
        JsonBuilder::AddValue(
          (unsigned int)v182,
          (unsigned int)&v171,
          0,
          (unsigned int)v183,
          (__int64)v72,
          246,
          1,
          (__int64)v54);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v181,
          1);
        v35 = v60;
        v37 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v36, RtlBsdItemReportedAbnormalShutdownBootId, v60);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x33B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v37);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v181);
          return v38;
        }
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v181);
        v30 = v35 + 1;
        v31 = v55;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x341,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                           v6);
  }
  return result;
}
