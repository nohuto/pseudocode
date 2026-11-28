/*
 * XREFs of ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18006C360
 * Callers:
 *     ?TimerCallback@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18006BFB0 (-TimerCallback@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x1800674B8 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z.c)
 *     ?GetBootStatusItem@COsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x18006C59C (-GetBootStatusItem@COsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800D2F2C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?SetBootStatusItem@COsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x1800EBB68 (-SetBootStatusItem@COsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 Microsoft::Diagnostics::COsEvents::PerformAbnormalShutdownCheck(void)
{
  char v0; // bl
  NTSTATUS v1; // eax
  NTSTATUS v2; // eax
  int BootStatusItem; // eax
  unsigned int v4; // edi
  unsigned int v5; // r15d
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edi
  const char *v11; // r9
  __int64 result; // rax
  NTSTATUS BootStatusDataFile; // eax
  unsigned int v14; // ebx
  HANDLE v15; // rdi
  DWORD LastError; // ebx
  NTSTATUS v17; // eax
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  NTSTATUS v21; // eax
  unsigned int v22; // ebx
  unsigned int v23; // edi
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  NTSTATUS SetBootStatusData; // eax
  unsigned int v29; // ebx
  NTSTATUS SystemTime; // eax
  unsigned int v31; // ebx
  NTSTATUS v32; // eax
  unsigned int v33; // ebx
  NTSTATUS v34; // eax
  int v35; // ecx
  HKEY v36; // rcx
  unsigned int v37; // edi
  int v38; // eax
  unsigned int v39; // r15d
  int BufferSize; // [rsp+20h] [rbp-928h]
  int BufferSizea; // [rsp+20h] [rbp-928h]
  int BufferSizeb; // [rsp+20h] [rbp-928h]
  int BufferSizec; // [rsp+20h] [rbp-928h]
  BOOLEAN Verified[8]; // [rsp+40h] [rbp-908h] BYREF
  HANDLE FileHandle; // [rsp+48h] [rbp-900h] BYREF
  __int64 InputBuffer; // [rsp+50h] [rbp-8F8h] BYREF
  unsigned int Src; // [rsp+58h] [rbp-8F0h] BYREF
  unsigned int v48; // [rsp+5Ch] [rbp-8ECh] BYREF
  unsigned int v49; // [rsp+60h] [rbp-8E8h] BYREF
  __int64 SystemInformation; // [rsp+68h] [rbp-8E0h] BYREF
  unsigned int v51; // [rsp+70h] [rbp-8D8h] BYREF
  unsigned int v52; // [rsp+74h] [rbp-8D4h] BYREF
  int v53; // [rsp+78h] [rbp-8D0h] BYREF
  int v54; // [rsp+7Ch] [rbp-8CCh] BYREF
  __int64 v55; // [rsp+80h] [rbp-8C8h] BYREF
  __int64 v56; // [rsp+88h] [rbp-8C0h]
  __int64 v57; // [rsp+90h] [rbp-8B8h]
  __int64 v58; // [rsp+98h] [rbp-8B0h]
  __int64 v59; // [rsp+A0h] [rbp-8A8h]
  __int128 v60; // [rsp+A8h] [rbp-8A0h] BYREF
  int v61[12]; // [rsp+B8h] [rbp-890h] BYREF
  __int64 v62[2]; // [rsp+E8h] [rbp-860h] BYREF
  __int64 v63[2]; // [rsp+F8h] [rbp-850h] BYREF
  __int64 v64[2]; // [rsp+108h] [rbp-840h] BYREF
  __int64 v65[2]; // [rsp+118h] [rbp-830h] BYREF
  __int64 v66[2]; // [rsp+128h] [rbp-820h] BYREF
  __int64 v67[2]; // [rsp+138h] [rbp-810h] BYREF
  __int64 v68[2]; // [rsp+148h] [rbp-800h] BYREF
  __int64 v69[2]; // [rsp+158h] [rbp-7F0h] BYREF
  __int64 v70[2]; // [rsp+168h] [rbp-7E0h] BYREF
  __int64 v71[2]; // [rsp+178h] [rbp-7D0h] BYREF
  __int64 v72[2]; // [rsp+188h] [rbp-7C0h] BYREF
  __int64 v73[2]; // [rsp+198h] [rbp-7B0h] BYREF
  __int64 v74[2]; // [rsp+1A8h] [rbp-7A0h] BYREF
  __int64 v75[2]; // [rsp+1B8h] [rbp-790h] BYREF
  __int64 v76[2]; // [rsp+1C8h] [rbp-780h] BYREF
  __int64 v77[2]; // [rsp+1D8h] [rbp-770h] BYREF
  __int64 v78[2]; // [rsp+1E8h] [rbp-760h] BYREF
  __int64 v79[2]; // [rsp+1F8h] [rbp-750h] BYREF
  __int64 v80[2]; // [rsp+208h] [rbp-740h] BYREF
  __int64 v81[2]; // [rsp+218h] [rbp-730h] BYREF
  __int64 v82[2]; // [rsp+228h] [rbp-720h] BYREF
  __int64 v83[2]; // [rsp+238h] [rbp-710h] BYREF
  __int64 v84[2]; // [rsp+248h] [rbp-700h] BYREF
  __int64 v85[2]; // [rsp+258h] [rbp-6F0h] BYREF
  __int64 v86[2]; // [rsp+268h] [rbp-6E0h] BYREF
  __int64 v87[2]; // [rsp+278h] [rbp-6D0h] BYREF
  __int64 v88[2]; // [rsp+288h] [rbp-6C0h] BYREF
  __int64 v89[2]; // [rsp+298h] [rbp-6B0h] BYREF
  __int64 v90[2]; // [rsp+2A8h] [rbp-6A0h] BYREF
  __int64 v91[2]; // [rsp+2B8h] [rbp-690h] BYREF
  __int64 v92[2]; // [rsp+2C8h] [rbp-680h] BYREF
  __int64 v93[2]; // [rsp+2D8h] [rbp-670h] BYREF
  __int64 v94[2]; // [rsp+2E8h] [rbp-660h] BYREF
  __int64 v95[2]; // [rsp+2F8h] [rbp-650h] BYREF
  __int64 v96[2]; // [rsp+308h] [rbp-640h] BYREF
  __int64 v97[2]; // [rsp+318h] [rbp-630h] BYREF
  __int64 v98[2]; // [rsp+328h] [rbp-620h] BYREF
  __int64 v99[2]; // [rsp+338h] [rbp-610h] BYREF
  __int64 v100[2]; // [rsp+348h] [rbp-600h] BYREF
  __int64 v101[2]; // [rsp+358h] [rbp-5F0h] BYREF
  __int64 v102[2]; // [rsp+368h] [rbp-5E0h] BYREF
  __int64 v103[2]; // [rsp+378h] [rbp-5D0h] BYREF
  __int64 v104[2]; // [rsp+388h] [rbp-5C0h] BYREF
  __int64 v105[2]; // [rsp+398h] [rbp-5B0h] BYREF
  __int64 v106[2]; // [rsp+3A8h] [rbp-5A0h] BYREF
  __int64 v107[2]; // [rsp+3B8h] [rbp-590h] BYREF
  __int64 v108[3]; // [rsp+3C8h] [rbp-580h] BYREF
  __int128 v109; // [rsp+3E0h] [rbp-568h] BYREF
  __int128 v110; // [rsp+3F0h] [rbp-558h] BYREF
  __int128 v111; // [rsp+400h] [rbp-548h] BYREF
  __int128 v112; // [rsp+410h] [rbp-538h] BYREF
  __int128 v113; // [rsp+420h] [rbp-528h] BYREF
  __int128 v114; // [rsp+430h] [rbp-518h] BYREF
  __int128 v115; // [rsp+440h] [rbp-508h] BYREF
  __int128 v116; // [rsp+450h] [rbp-4F8h] BYREF
  __int128 v117; // [rsp+460h] [rbp-4E8h] BYREF
  __int128 v118; // [rsp+470h] [rbp-4D8h] BYREF
  __int128 v119; // [rsp+480h] [rbp-4C8h] BYREF
  __int128 v120; // [rsp+490h] [rbp-4B8h] BYREF
  __int128 v121; // [rsp+4A0h] [rbp-4A8h] BYREF
  __int128 v122; // [rsp+4B0h] [rbp-498h] BYREF
  __int128 v123; // [rsp+4C0h] [rbp-488h] BYREF
  __int128 v124; // [rsp+4D0h] [rbp-478h] BYREF
  __int128 v125; // [rsp+4E0h] [rbp-468h] BYREF
  __int128 v126; // [rsp+4F0h] [rbp-458h] BYREF
  __int128 v127; // [rsp+500h] [rbp-448h] BYREF
  __int128 v128; // [rsp+510h] [rbp-438h] BYREF
  __int128 v129; // [rsp+520h] [rbp-428h] BYREF
  __int128 v130; // [rsp+530h] [rbp-418h] BYREF
  __int128 v131; // [rsp+540h] [rbp-408h] BYREF
  __int128 v132; // [rsp+550h] [rbp-3F8h] BYREF
  __int128 v133; // [rsp+560h] [rbp-3E8h] BYREF
  __int128 v134; // [rsp+570h] [rbp-3D8h] BYREF
  __int128 v135; // [rsp+580h] [rbp-3C8h] BYREF
  __int128 v136; // [rsp+590h] [rbp-3B8h] BYREF
  __int128 v137; // [rsp+5A0h] [rbp-3A8h] BYREF
  __int128 v138; // [rsp+5B0h] [rbp-398h] BYREF
  __int128 v139; // [rsp+5C0h] [rbp-388h] BYREF
  __int128 v140; // [rsp+5D0h] [rbp-378h] BYREF
  __int128 v141; // [rsp+5E0h] [rbp-368h] BYREF
  __int128 v142; // [rsp+5F0h] [rbp-358h] BYREF
  __int128 v143; // [rsp+600h] [rbp-348h] BYREF
  __int128 v144; // [rsp+610h] [rbp-338h] BYREF
  __int128 v145; // [rsp+620h] [rbp-328h] BYREF
  __int128 v146; // [rsp+630h] [rbp-318h] BYREF
  __int128 v147; // [rsp+640h] [rbp-308h] BYREF
  __int128 v148; // [rsp+650h] [rbp-2F8h] BYREF
  __int128 v149; // [rsp+660h] [rbp-2E8h] BYREF
  __int128 v150; // [rsp+670h] [rbp-2D8h] BYREF
  __int128 v151; // [rsp+680h] [rbp-2C8h] BYREF
  __int128 v152; // [rsp+690h] [rbp-2B8h] BYREF
  __int128 v153; // [rsp+6A0h] [rbp-2A8h] BYREF
  __int128 v154; // [rsp+6B0h] [rbp-298h] BYREF
  __int128 v155; // [rsp+6C0h] [rbp-288h] BYREF
  _OWORD Buffer[2]; // [rsp+6D0h] [rbp-278h] BYREF
  _OWORD OutputBuffer[3]; // [rsp+6F0h] [rbp-258h] BYREF
  void **v158; // [rsp+720h] [rbp-228h] BYREF
  int v159[66]; // [rsp+728h] [rbp-220h] BYREF
  int v160[28]; // [rsp+830h] [rbp-118h] BYREF
  unsigned __int8 v161[48]; // [rsp+8A0h] [rbp-A8h] BYREF
  _OWORD v162[3]; // [rsp+8D0h] [rbp-78h] BYREF
  _OWORD v163[2]; // [rsp+900h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+948h] [rbp+0h]

  v108[2] = -2LL;
  try
  {
    v0 = 0;
    Src = 0;
    FileHandle = 0LL;
    v1 = RtlLockBootStatusData(&FileHandle);
    if ( v1 == -1073741772 )
    {
      BootStatusDataFile = RtlCreateBootStatusDataFile();
      if ( BootStatusDataFile < 0 )
      {
        v14 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x215,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
                (const char *)(unsigned int)BootStatusDataFile,
                BufferSize);
        if ( FileHandle )
          RtlUnlockBootStatusData(FileHandle);
        return v14;
      }
      v15 = FileHandle;
      if ( FileHandle )
      {
        LastError = GetLastError();
        RtlUnlockBootStatusData(v15);
        SetLastError(LastError);
      }
      FileHandle = 0LL;
      v17 = RtlLockBootStatusData(&FileHandle);
      if ( v17 < 0 )
      {
        v18 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x218,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
                (const char *)(unsigned int)v17,
                BufferSize);
        if ( FileHandle )
          RtlUnlockBootStatusData(FileHandle);
        return v18;
      }
      Src = 1000;
    }
    else
    {
      if ( v1 < 0 )
      {
        v19 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x220,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
                (const char *)(unsigned int)v1,
                BufferSize);
        if ( FileHandle )
          RtlUnlockBootStatusData(FileHandle);
        return v19;
      }
      Verified[0] = 1;
      v2 = RtlCheckBootStatusIntegrity(FileHandle, Verified);
      if ( v2 < 0 )
      {
        v20 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x224,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
                (const char *)(unsigned int)v2,
                BufferSize);
        if ( FileHandle )
          RtlUnlockBootStatusData(FileHandle);
        return v20;
      }
      if ( Verified[0] )
      {
        v48 = 0;
        BootStatusItem = Microsoft::Diagnostics::COsEvents::GetBootStatusItem(FileHandle, RtlBsdItemVersionNumber, &v48);
        v4 = BootStatusItem;
        if ( BootStatusItem < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x22E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
            (const char *)(unsigned int)BootStatusItem);
          if ( FileHandle )
            RtlUnlockBootStatusData(FileHandle);
          return v4;
        }
        if ( v48 >= 0x88 )
          goto LABEL_8;
        Src = 3000;
      }
      else
      {
        Src = 2000;
      }
    }
    v0 = 1;
LABEL_8:
    v5 = MEMORY[0x7FFE02C4];
    v49 = MEMORY[0x7FFE02C4];
    if ( v0 )
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v158,
        L"OsEvents_BootStatReset_0",
        0x800000000000LL,
        1,
        0,
        0,
        0);
      v158 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v55 = (__int64)L"ResetReason";
      v56 = 11LL;
      JsonBuilder::AddValue((void **)v159, &v60, 0, (__int64)v160, (char **)&v55, 0xF6u, 4u, (char *)&Src);
      v55 = (__int64)L"BootId";
      v56 = 6LL;
      JsonBuilder::AddValue((void **)v159, &v60, 0, (__int64)v160, (char **)&v55, 0xF6u, 4u, (char *)&v49);
      Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
        (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v158,
        1);
      v21 = RtlRestoreBootStatusDefaults(FileHandle);
      if ( v21 >= 0 )
      {
        v23 = v49;
        v24 = Microsoft::Diagnostics::COsEvents::SetBootStatusItem(FileHandle, RtlBsdItemBootId, v49);
        v25 = v24;
        if ( v24 >= 0 )
        {
          v26 = Microsoft::Diagnostics::COsEvents::SetBootStatusItem(FileHandle, RtlBsdItemShutdownBootId, v23 - 1);
          v27 = v26;
          if ( v26 >= 0 )
          {
            memset(Buffer, 0, sizeof(Buffer));
            SetBootStatusData = RtlGetSetBootStatusData(FileHandle, 1u, RtlBsdPowerTransition, Buffer, 0x20u, 0LL);
            if ( SetBootStatusData >= 0 )
            {
              HIDWORD(Buffer[1]) = v23;
              SystemTime = NtQuerySystemTime((PLARGE_INTEGER)&Buffer[1]);
              if ( SystemTime >= 0 )
              {
                DWORD2(Buffer[1]) = RtlComputeCrc32(0, (PUCHAR)&Buffer[1], 8u);
                v32 = RtlGetSetBootStatusData(FileHandle, 0, RtlBsdPowerTransition, Buffer, 0x20u, 0LL);
                if ( v32 >= 0 )
                {
                  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v158);
LABEL_18:
                  if ( FileHandle )
                    RtlUnlockBootStatusData(FileHandle);
                  return 0LL;
                }
                v33 = wil::details::in1diag3::Return_NtStatus(
                        retaddr,
                        (void *)0x255,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
                        (const char *)(unsigned int)v32,
                        BufferSizec);
                Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v158);
                if ( FileHandle )
                  RtlUnlockBootStatusData(FileHandle);
                result = v33;
              }
              else
              {
                v31 = wil::details::in1diag3::Return_NtStatus(
                        retaddr,
                        (void *)0x253,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
                        (const char *)(unsigned int)SystemTime,
                        BufferSizeb);
                Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v158);
                if ( FileHandle )
                  RtlUnlockBootStatusData(FileHandle);
                result = v31;
              }
            }
            else
            {
              v29 = wil::details::in1diag3::Return_NtStatus(
                      retaddr,
                      (void *)0x251,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
                      (const char *)(unsigned int)SetBootStatusData,
                      BufferSizeb);
              Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v158);
              if ( FileHandle )
                RtlUnlockBootStatusData(FileHandle);
              result = v29;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x24D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
              (const char *)(unsigned int)v26);
            Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v158);
            if ( FileHandle )
              RtlUnlockBootStatusData(FileHandle);
            result = v27;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x24A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
            (const char *)(unsigned int)v24);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v158);
          if ( FileHandle )
            RtlUnlockBootStatusData(FileHandle);
          result = v25;
        }
      }
      else
      {
        v22 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x247,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
                (const char *)(unsigned int)v21,
                BufferSizea);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v158);
        if ( FileHandle )
          RtlUnlockBootStatusData(FileHandle);
        result = v22;
      }
    }
    else
    {
      Src = 0;
      v6 = Microsoft::Diagnostics::COsEvents::GetBootStatusItem(FileHandle, RtlBsdItemShutdownBootId, &Src);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x25B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
          (const char *)(unsigned int)v6);
        if ( FileHandle )
          RtlUnlockBootStatusData(FileHandle);
        result = v7;
      }
      else
      {
        v51 = 0;
        v8 = Microsoft::Diagnostics::COsEvents::GetBootStatusItem(
               FileHandle,
               RtlBsdItemReportedAbnormalShutdownBootId,
               &v51);
        v9 = v8;
        if ( v8 >= 0 )
        {
          Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
            (__int64)&gs_lifetimeManager,
            (unsigned int *)&InputBuffer,
            0);
          v10 = v51 + 1;
          if ( Src + 1 > v51 + 1 )
            v10 = Src + 1;
          if ( v5 > 0x10 && v10 < v5 - 16 )
            v10 = v5 - 16;
          memset(Buffer, 0, sizeof(Buffer));
          memset(OutputBuffer, 0, sizeof(OutputBuffer));
          memset(v161, 0, sizeof(v161));
          memset(v163, 0, sizeof(v163));
          SystemInformation = 0LL;
          memset(v162, 0, sizeof(v162));
          v53 = 0;
          v54 = 0;
          v52 = 0;
          if ( v10 < v5 )
          {
            InputBuffer = 7LL;
            if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, Buffer, 0x20u) < 0 )
            {
              memset(v61, 0, 0x20uLL);
              Buffer[0] = *(_OWORD *)v61;
              Buffer[1] = *(_OWORD *)&v61[4];
            }
            LODWORD(InputBuffer) = 22;
            if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, OutputBuffer, 0x30u) < 0 )
            {
              memset(v61, 0, sizeof(v61));
              OutputBuffer[0] = *(_OWORD *)v61;
              OutputBuffer[1] = *(_OWORD *)&v61[4];
              OutputBuffer[2] = *(_OWORD *)&v61[8];
            }
            LODWORD(InputBuffer) = 29;
            if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, v162, 0x30u) < 0 )
            {
              memset(v61, 0, sizeof(v61));
              v162[0] = *(_OWORD *)v61;
              v162[1] = *(_OWORD *)&v61[4];
              v162[2] = *(_OWORD *)&v61[8];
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
              v53 = HIDWORD(SystemInformation);
              if ( HIDWORD(SystemInformation) )
              {
                LODWORD(SystemInformation) = 8;
                v34 = NtQuerySystemInformationEx(
                        SystemWatchdogTimerInformation,
                        &SystemInformation,
                        4u,
                        &SystemInformation,
                        8u,
                        0LL);
                v35 = 0;
                if ( v34 >= 0 )
                  v35 = HIDWORD(SystemInformation);
                v54 = v35;
              }
            }
            if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, v163, 0x20u, 0LL) < 0 )
            {
              memset(v61, 0, 0x20uLL);
              v163[0] = *(_OWORD *)v61;
              v163[1] = *(_OWORD *)&v61[4];
            }
            Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"System\\CurrentControlSet\\Control\\CrashControl",
              (const WCHAR *)L"CrashDumpEnabled",
              &v52);
            v48 = 48;
            Microsoft::Diagnostics::Utils::Registry::GetBinary(
              v36,
              L"System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump",
              (const WCHAR *)L"Info",
              v161,
              &v48);
          }
          while ( 1 )
          {
            v48 = v10;
            if ( v10 >= v5 )
              break;
            Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
              (__int64)&v158,
              L"AbnormalShutdown_0",
              0x800000000000LL,
              1,
              0,
              0,
              0);
            v158 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
            v108[0] = (__int64)L"AbnormalShutdownBootId";
            v108[1] = 22LL;
            JsonBuilder::AddValue((void **)v159, &v149, 0, (__int64)v160, (char **)v108, 0xF6u, 4u, (char *)&v48);
            v62[0] = (__int64)L"CurrentBootId";
            v62[1] = 13LL;
            JsonBuilder::AddValue((void **)v159, &v109, 0, (__int64)v160, (char **)v62, 0xF6u, 4u, (char *)&v49);
            v63[0] = (__int64)L"LastSuccessfullyShutdownBootId";
            v63[1] = 30LL;
            JsonBuilder::AddValue((void **)v159, &v110, 0, (__int64)v160, (char **)v63, 0xF6u, 4u, (char *)&Src);
            v64[0] = (__int64)L"PowerButtonLastPressBootId";
            v64[1] = 26LL;
            JsonBuilder::AddValue(
              (void **)v159,
              &v111,
              0,
              (__int64)v160,
              (char **)v64,
              0xF6u,
              2u,
              (char *)OutputBuffer + 12);
            v57 = *(_QWORD *)&OutputBuffer[0];
            InputBuffer = *(_QWORD *)&OutputBuffer[0];
            v65[0] = (__int64)L"PowerButtonLastPressTime";
            v65[1] = 24LL;
            JsonBuilder::AddValue((void **)v159, &v112, 0, (__int64)v160, (char **)v65, 0xFAu, 8u, (char *)&InputBuffer);
            v58 = *(_QWORD *)&OutputBuffer[1];
            InputBuffer = *(_QWORD *)&OutputBuffer[1];
            v66[0] = (__int64)L"PowerButtonLastReleaseTime";
            v66[1] = 26LL;
            JsonBuilder::AddValue((void **)v159, &v113, 0, (__int64)v160, (char **)v66, 0xFAu, 8u, (char *)&InputBuffer);
            v67[0] = (__int64)L"PowerButtonCumulativePressCount";
            v67[1] = 31LL;
            JsonBuilder::AddValue(
              (void **)v159,
              &v114,
              0,
              (__int64)v160,
              (char **)v67,
              0xF6u,
              4u,
              (char *)OutputBuffer + 8);
            v68[0] = (__int64)L"PowerButtonCumulativeReleaseCount";
            v68[1] = 33LL;
            JsonBuilder::AddValue(
              (void **)v159,
              &v115,
              0,
              (__int64)v160,
              (char **)v68,
              0xF6u,
              4u,
              (char *)&OutputBuffer[1] + 8);
            v69[0] = (__int64)L"PowerButtonLastReleaseBootId";
            v69[1] = 28LL;
            JsonBuilder::AddValue(
              (void **)v159,
              &v116,
              0,
              (__int64)v160,
              (char **)v69,
              0xF6u,
              2u,
              (char *)&OutputBuffer[1] + 12);
            v70[0] = (__int64)L"PowerButtonErrorCount";
            v70[1] = 21LL;
            JsonBuilder::AddValue(
              (void **)v159,
              &v117,
              0,
              (__int64)v160,
              (char **)v70,
              0xF6u,
              2u,
              (char *)&OutputBuffer[1] + 14);
            v71[0] = (__int64)L"TransitionInfoBootId";
            v71[1] = 20LL;
            JsonBuilder::AddValue(
              (void **)v159,
              &v118,
              0,
              (__int64)v160,
              (char **)v71,
              0xF6u,
              4u,
              (char *)&Buffer[1] + 12);
            Verified[0] = BYTE8(Buffer[0]) & 1;
            v72[0] = (__int64)L"TransitionInfoSystemRunning";
            v72[1] = 27LL;
            JsonBuilder::AddValue((void **)v159, &v119, 0, (__int64)v160, (char **)v72, 0xF6u, 1u, (char *)Verified);
            Verified[0] = BYTE8(Buffer[0]) >> 4;
            v73[0] = (__int64)L"TransitionInfoSleepInProgress";
            v73[1] = 29LL;
            JsonBuilder::AddValue((void **)v159, &v120, 0, (__int64)v160, (char **)v73, 0xF6u, 1u, (char *)Verified);
            Verified[0] = (BYTE8(Buffer[0]) & 2) != 0;
            v74[0] = (__int64)L"TransitionInfoCSInProgress";
            v74[1] = 26LL;
            JsonBuilder::AddValue((void **)v159, &v121, 0, (__int64)v160, (char **)v74, 0xF6u, 1u, (char *)Verified);
            v75[0] = (__int64)L"TransitionInfoCSCount";
            v75[1] = 21LL;
            JsonBuilder::AddValue((void **)v159, &v122, 0, (__int64)v160, (char **)v75, 0xF6u, 1u, (char *)Buffer + 9);
            v76[0] = (__int64)L"TransitionInfoSleepTranstionsToOn";
            v76[1] = 33LL;
            JsonBuilder::AddValue((void **)v159, &v123, 0, (__int64)v160, (char **)v76, 0xF6u, 4u, (char *)Buffer + 12);
            v59 = *(_QWORD *)&Buffer[0];
            InputBuffer = *(_QWORD *)&Buffer[0];
            v77[0] = (__int64)L"TransitionInfoPowerButtonTimestamp";
            v77[1] = 34LL;
            JsonBuilder::AddValue((void **)v159, &v124, 0, (__int64)v160, (char **)v77, 0xFAu, 8u, (char *)&InputBuffer);
            v55 = *(_QWORD *)&Buffer[1];
            InputBuffer = *(_QWORD *)&Buffer[1];
            v78[0] = (__int64)L"TransitionInfoLastReferenceTimestamp";
            v78[1] = 36LL;
            JsonBuilder::AddValue((void **)v159, &v125, 0, (__int64)v160, (char **)v78, 0xFAu, 8u, (char *)&InputBuffer);
            v79[0] = (__int64)L"TransitionInfoLastReferenceTimeChecksum";
            v79[1] = 39LL;
            JsonBuilder::AddValue(
              (void **)v159,
              &v126,
              0,
              (__int64)v160,
              (char **)v79,
              0xF6u,
              4u,
              (char *)&Buffer[1] + 8);
            LODWORD(InputBuffer) = v163[1];
            v80[0] = (__int64)L"FirmwareType";
            v80[1] = 12LL;
            JsonBuilder::AddValue((void **)v159, &v127, 0, (__int64)v160, (char **)v80, 0xF6u, 4u, (char *)&InputBuffer);
            v81[0] = (__int64)L"CrashDumpEnabled";
            v81[1] = 16LL;
            JsonBuilder::AddValue((void **)v159, &v128, 0, (__int64)v160, (char **)v81, 0xF6u, 4u, (char *)&v52);
            v82[0] = (__int64)L"LastBugCheckVersion";
            v82[1] = 19LL;
            JsonBuilder::AddValue((void **)v159, &v129, 0, (__int64)v160, (char **)v82, 0xF6u, 4u, (char *)v161);
            v83[0] = (__int64)L"LastBugCheckBootId";
            v83[1] = 18LL;
            JsonBuilder::AddValue((void **)v159, &v130, 0, (__int64)v160, (char **)v83, 0xF6u, 4u, (char *)&v161[12]);
            v84[0] = (__int64)L"LastBugCheckProgress";
            v84[1] = 20LL;
            JsonBuilder::AddValue((void **)v159, &v131, 0, (__int64)v160, (char **)v84, 0xF6u, 4u, (char *)&v161[4]);
            v85[0] = (__int64)L"LastBugCheckCode";
            v85[1] = 16LL;
            JsonBuilder::AddValue((void **)v159, &v132, 0, (__int64)v160, (char **)v85, 0xF6u, 4u, (char *)&v161[8]);
            v86[0] = (__int64)L"LastBugCheckParameter1";
            v86[1] = 22LL;
            JsonBuilder::AddValue((void **)v159, &v133, 0, (__int64)v160, (char **)v86, 0xF6u, 8u, (char *)&v161[16]);
            v87[0] = (__int64)L"LastBugCheckOriginalDumpType";
            v87[1] = 28LL;
            JsonBuilder::AddValue((void **)v159, &v134, 0, (__int64)v160, (char **)v87, 0xF6u, 4u, (char *)&v161[32]);
            v88[0] = (__int64)L"LastBugCheckOtherSettings";
            v88[1] = 25LL;
            JsonBuilder::AddValue((void **)v159, &v135, 0, (__int64)v160, (char **)v88, 0xF6u, 4u, (char *)&v161[36]);
            v89[0] = (__int64)L"LastBugCheckContextFlags";
            v89[1] = 24LL;
            JsonBuilder::AddValue((void **)v159, &v136, 0, (__int64)v160, (char **)v89, 0xF6u, 4u, (char *)&v161[40]);
            v90[0] = (__int64)L"CumulativeCrashCount";
            v90[1] = 20LL;
            JsonBuilder::AddValue((void **)v159, &v137, 0, (__int64)v160, (char **)v90, 0xF6u, 4u, (char *)&v161[24]);
            Verified[0] = (HIBYTE(OutputBuffer[0]) & 2) != 0;
            v91[0] = (__int64)L"PowerButtonPressIsShutdownInProgress";
            v91[1] = 36LL;
            JsonBuilder::AddValue((void **)v159, &v138, 0, (__int64)v160, (char **)v91, 0xF6u, 1u, (char *)Verified);
            v92[0] = (__int64)L"PowerButtonPressLastPowerWatchdogStage";
            v92[1] = 38LL;
            JsonBuilder::AddValue(
              (void **)v159,
              &v139,
              0,
              (__int64)v160,
              (char **)v92,
              0xF6u,
              1u,
              (char *)OutputBuffer + 14);
            Verified[0] = HIBYTE(OutputBuffer[0]) & 1;
            v93[0] = (__int64)L"PowerButtonPressPowerWatchdogArmed";
            v93[1] = 34LL;
            JsonBuilder::AddValue((void **)v159, &v140, 0, (__int64)v160, (char **)v93, 0xF6u, 1u, (char *)Verified);
            Verified[0] = BYTE10(Buffer[0]) & 0x1F;
            v94[0] = (__int64)L"TransitionInfoCSEntryReason";
            v94[1] = 27LL;
            JsonBuilder::AddValue((void **)v159, &v141, 0, (__int64)v160, (char **)v94, 0xF6u, 1u, (char *)Verified);
            Verified[0] = BYTE11(Buffer[0]) & 0x1F;
            v95[0] = (__int64)L"TransitionInfoCSExitReason";
            v95[1] = 26LL;
            JsonBuilder::AddValue((void **)v159, &v142, 0, (__int64)v160, (char **)v95, 0xF6u, 1u, (char *)Verified);
            v96[0] = (__int64)L"PowerButtonPressCurrentCsPhase";
            v96[1] = 30LL;
            JsonBuilder::AddValue(
              (void **)v159,
              &v143,
              0,
              (__int64)v160,
              (char **)v96,
              0xF6u,
              1u,
              (char *)&OutputBuffer[2]);
            v97[0] = (__int64)L"HardwareWatchdogTimerPresent";
            v97[1] = 28LL;
            JsonBuilder::AddValue((void **)v159, &v144, 0, (__int64)v160, (char **)v97, 0xF6u, 4u, (char *)&v53);
            v98[0] = (__int64)L"HardwareWatchdogTimerGeneratedLastReset";
            v98[1] = 39LL;
            JsonBuilder::AddValue((void **)v159, &v145, 0, (__int64)v160, (char **)v98, 0xF6u, 4u, (char *)&v54);
            v99[0] = (__int64)L"TransitionLatestCheckpointId";
            v99[1] = 28LL;
            JsonBuilder::AddValue(
              (void **)v159,
              &v146,
              0,
              (__int64)v160,
              (char **)v99,
              0xF6u,
              4u,
              (char *)&OutputBuffer[2] + 4);
            v100[0] = (__int64)L"TransitionLatestCheckpointType";
            v100[1] = 30LL;
            JsonBuilder::AddValue(
              (void **)v159,
              &v147,
              0,
              (__int64)v160,
              (char **)v100,
              0xF6u,
              4u,
              (char *)&OutputBuffer[2] + 8);
            v101[0] = (__int64)L"TransitionLatestCheckpointSeqNumber";
            v101[1] = 35LL;
            JsonBuilder::AddValue(
              (void **)v159,
              &v148,
              0,
              (__int64)v160,
              (char **)v101,
              0xF6u,
              4u,
              (char *)&OutputBuffer[2] + 12);
            v102[0] = (__int64)L"FirmwareResetReasonSupplied";
            v102[1] = 27LL;
            JsonBuilder::AddValue((void **)v159, &v155, 0, (__int64)v160, (char **)v102, 0xF6u, 1u, (char *)v162);
            v103[0] = (__int64)L"FirmwareResetReasonPch";
            v103[1] = 22LL;
            JsonBuilder::AddValue((void **)v159, &v150, 0, (__int64)v160, (char **)v103, 0xF6u, 1u, (char *)v162 + 8);
            v104[0] = (__int64)L"FirmwareResetReasonPchAdditional";
            v104[1] = 32LL;
            JsonBuilder::AddValue((void **)v159, &v151, 0, (__int64)v160, (char **)v104, 0xF6u, 4u, (char *)&v162[1]);
            v105[0] = (__int64)L"FirmwareResetReasonEmbeddedController";
            v105[1] = 37LL;
            JsonBuilder::AddValue((void **)v159, &v152, 0, (__int64)v160, (char **)v105, 0xF6u, 1u, (char *)v162 + 9);
            v106[0] = (__int64)L"FirmwareResetReasonEmbeddedControllerAdditional";
            v106[1] = 47LL;
            JsonBuilder::AddValue(
              (void **)v159,
              &v153,
              0,
              (__int64)v160,
              (char **)v106,
              0xF6u,
              4u,
              (char *)&v162[1] + 4);
            Verified[0] = (BYTE8(Buffer[0]) & 4) != 0;
            v107[0] = (__int64)L"TransitionInfoUserShutdownInProgress";
            v107[1] = 36LL;
            JsonBuilder::AddValue((void **)v159, &v154, 0, (__int64)v160, (char **)v107, 0xF6u, 1u, (char *)Verified);
            Verified[0] = (BYTE8(Buffer[0]) & 8) != 0;
            *(_QWORD *)&v60 = L"TransitionInfoSystemShutdownInProgress";
            *((_QWORD *)&v60 + 1) = 38LL;
            JsonBuilder::AddValue((void **)v159, v61, 0, (__int64)v160, (char **)&v60, 0xF6u, 1u, (char *)Verified);
            Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v158,
              1);
            v37 = v48;
            v38 = Microsoft::Diagnostics::COsEvents::SetBootStatusItem(
                    FileHandle,
                    RtlBsdItemReportedAbnormalShutdownBootId,
                    v48);
            v39 = v38;
            if ( v38 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x32C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
                (const char *)(unsigned int)v38);
              Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v158);
              if ( FileHandle )
                RtlUnlockBootStatusData(FileHandle);
              return v39;
            }
            Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v158);
            v10 = v37 + 1;
            v5 = v49;
          }
          goto LABEL_18;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x25F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
          (const char *)(unsigned int)v8);
        if ( FileHandle )
          RtlUnlockBootStatusData(FileHandle);
        result = v9;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x332,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
                           v11);
  }
  return result;
}
