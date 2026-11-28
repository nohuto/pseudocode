/*
 * XREFs of ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18001C434
 * Callers:
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001C39C (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800148C4 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z @ 0x18001C798 (-IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z.c)
 *     ?Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18001C7F0 (-Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18004DDDC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18004E748 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18004E818 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     _TlgWrite @ 0x1800685B0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006C470 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800D6BFC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::OpenAppContainerKey(LPCGUID pActivityId, PSID AppContainerSid, HKEY *a3)
{
  int CurrentUserSid; // eax
  int inserted; // ebx
  int v8; // eax
  PVOID v9; // r15
  int appended; // eax
  char *v11; // rdi
  int v12; // eax
  HKEY v13; // rbx
  HKEY v14; // rcx
  HKEY v15; // rdx
  NTSTATUS AppContainerParent; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  int cData; // [rsp+20h] [rbp-59h]
  PSID AppContainerSidParent; // [rsp+30h] [rbp-49h] BYREF
  HKEY v26; // [rsp+38h] [rbp-41h] BYREF
  void **v27; // [rsp+40h] [rbp-39h] BYREF
  unsigned int *v28; // [rsp+48h] [rbp-31h]
  unsigned int *v29; // [rsp+50h] [rbp-29h]
  PVOID Sid; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v31[2]; // [rsp+60h] [rbp-19h] BYREF
  LPCWSTR pwsz; // [rsp+68h] [rbp-11h]
  int v33; // [rsp+70h] [rbp-9h]
  unsigned int pData[2]; // [rsp+78h] [rbp-1h] BYREF
  PVOID P; // [rsp+80h] [rbp+7h]
  int v36; // [rsp+88h] [rbp+Fh]
  _BYTE v37[16]; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( !a3 )
  {
    inserted = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB8,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      cData);
    return (unsigned int)inserted;
  }
  Sid = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Sid);
  inserted = CurrentUserSid;
  if ( CurrentUserSid >= 0 )
  {
    v36 = 0;
    *(_QWORD *)pData = 0LL;
    P = 0LL;
    v8 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)pData);
    v9 = P;
    inserted = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC1,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v8,
        cData);
LABEL_25:
      if ( v9 )
        Common::GlobalHeap::Free(v9);
      goto LABEL_27;
    }
    v33 = 0;
    *(_QWORD *)v31 = 0LL;
    pwsz = 0LL;
    v28 = v31;
    v27 = &Common::StringBufferBuilder::`vftable';
    v29 = v31;
    inserted = Common::StringBuilder::InsertChars(
                 (Common::StringBuilder *)&v27,
                 0,
                 (const unsigned __int16 *)P,
                 pData[0]);
    if ( inserted < 0 )
    {
      wil::details::in1diag3::Return_HrMsg_NoOriginate(
        retaddr,
        (void *)0xC5,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)inserted,
        (int)"Key %ws",
        (const char *)v9);
      goto LABEL_23;
    }
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v27, 0x5Cu);
    inserted = appended;
    if ( appended < 0 )
    {
      v20 = 198LL;
    }
    else
    {
      appended = Common::StringBuilder::InsertChars(
                   (Common::StringBuilder *)&v27,
                   *v28,
                   L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
                   0x5Fu);
      inserted = appended;
      if ( appended < 0 )
      {
        v20 = 199LL;
      }
      else
      {
        appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v27, 0x5Cu);
        inserted = appended;
        if ( appended >= 0 )
        {
          inserted = AppContainerRegistration::IsChildAppContainerSid(AppContainerSid, (int *)&AppContainerSidParent);
          if ( inserted >= 0 )
          {
            if ( pActivityId && dword_180230420 > 5u )
            {
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, pwsz);
              TlgWrite(
                (TraceLoggingHProvider)&dword_180230420,
                &unk_180200B71,
                pActivityId,
                0LL,
                3u,
                (EVENT_DATA_DESCRIPTOR *)pData);
            }
            v11 = 0LL;
            v36 = 0;
            *(_QWORD *)pData = 0LL;
            P = 0LL;
            if ( !(_DWORD)AppContainerSidParent )
            {
LABEL_11:
              v12 = Common::SidHelper::ConvertSidToString(AppContainerSid, (struct Common::StringBuffer *)pData);
              v11 = (char *)P;
              inserted = v12;
              if ( v12 < 0 )
              {
                v23 = 225LL;
              }
              else
              {
                inserted = Common::StringBuilder::InsertChars(
                             (Common::StringBuilder *)&v27,
                             *v28,
                             (const unsigned __int16 *)P,
                             pData[0]);
                if ( inserted >= 0 )
                {
                  v26 = 0LL;
                  inserted = Common::RegistryKey::Open(
                               (Common::RegistryKey *)&v26,
                               HKEY_USERS,
                               *((PCWSTR *)v28 + 1),
                               0x20019u);
                  if ( inserted < 0 )
                  {
                    wil::details::in1diag3::Return_HrMsg_NoOriginate(
                      retaddr,
                      (void *)0xE7,
                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)(unsigned int)inserted,
                      (int)"Key %ws",
                      v11);
                    v14 = v26;
                  }
                  else
                  {
                    v13 = v26;
                    v14 = 0LL;
                    v15 = *a3;
                    v26 = 0LL;
                    if ( v15 != v13 )
                    {
                      if ( (unsigned __int64)v15 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                      {
                        RegCloseKey(v15);
                        v14 = v26;
                      }
                      *a3 = v13;
                    }
                    inserted = 0;
                  }
                  if ( (unsigned __int64)v14 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                    RegCloseKey(v14);
                  goto LABEL_21;
                }
                v23 = 227LL;
              }
              wil::details::in1diag3::Return_HrMsg_NoOriginate(
                retaddr,
                (void *)v23,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)inserted,
                (int)"Key %ws",
                v11);
LABEL_21:
              if ( v11 )
                Common::GlobalHeap::Free(v11);
              goto LABEL_23;
            }
            AppContainerSidParent = 0LL;
            AppContainerParent = RtlGetAppContainerParent(AppContainerSid, &AppContainerSidParent);
            if ( AppContainerParent < 0 )
            {
              inserted = wil::details::in1diag3::Return_NtStatusMsg(
                           retaddr,
                           (void *)0xD8,
                           (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                           (const char *)(unsigned int)AppContainerParent,
                           (int)"Key %ws",
                           (const char *)pwsz);
              goto LABEL_57;
            }
            v18 = Common::SidHelper::ConvertSidToString(AppContainerSidParent, (struct Common::StringBuffer *)pData);
            inserted = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xD9,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v18,
                cData);
              v11 = (char *)P;
              goto LABEL_57;
            }
            v11 = (char *)P;
            v19 = Common::StringBuilder::InsertChars(
                    (Common::StringBuilder *)&v27,
                    *v28,
                    (const unsigned __int16 *)P,
                    pData[0]);
            inserted = v19;
            if ( v19 < 0 )
            {
              v21 = 218LL;
            }
            else
            {
              inserted = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v27, 0x5Cu);
              if ( inserted < 0 )
              {
                v22 = 219LL;
LABEL_56:
                wil::details::in1diag3::Return_HrMsg_NoOriginate(
                  retaddr,
                  (void *)v22,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)inserted,
                  (int)"Key %ws",
                  (const char *)pwsz);
LABEL_57:
                if ( AppContainerSidParent )
                  RtlFreeSid(AppContainerSidParent);
                goto LABEL_21;
              }
              v19 = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v27, *v28, L"Children", 8u);
              inserted = v19;
              if ( v19 >= 0 )
              {
                inserted = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v27, 0x5Cu);
                if ( inserted >= 0 )
                {
                  if ( AppContainerSidParent )
                    RtlFreeSid(AppContainerSidParent);
                  goto LABEL_11;
                }
                v22 = 221LL;
                goto LABEL_56;
              }
              v21 = 220LL;
            }
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)v21,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v19,
              cData);
            goto LABEL_57;
          }
          wil::details::in1diag3::Return_HrMsg_NoOriginate(
            retaddr,
            (void *)0xCB,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)inserted,
            (int)"Key %ws",
            (const char *)pwsz);
LABEL_23:
          if ( pwsz )
            Common::GlobalHeap::Free((PVOID)pwsz);
          goto LABEL_25;
        }
        v20 = 200LL;
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v20,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)appended,
      cData);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xBE,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)CurrentUserSid,
    cData);
LABEL_27:
  Common::GlobalHeap::Free(Sid);
  return (unsigned int)inserted;
}
