/*
 * XREFs of ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18001C04C
 * Callers:
 *     _lambda_2a6e19bc7946dfcef7a1a6c9ea2d5ccd_::operator() @ 0x180006A60 (_lambda_2a6e19bc7946dfcef7a1a6c9ea2d5ccd_--operator().c)
 *     _lambda_c96abd92b605b748e9d321ce51cd0c07_::operator() @ 0x18001BC64 (_lambda_c96abd92b605b748e9d321ce51cd0c07_--operator().c)
 * Callees:
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800148C4 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18001C7F0 (-Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18001CA0C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18004DBC8 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18004DDDC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18004E748 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18004E818 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18004EA14 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     _TlgWrite @ 0x1800685B0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006C470 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?GetHResultFromError@Common@@YAJK@Z @ 0x18008762C (-GetHResultFromError@Common@@YAJK@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@@Z @ 0x1800D68A4 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 */

__int64 __fastcall AppContainerRegistration::OpenMappingsRegistryKey(LPCGUID pActivityId, void *a2, HKEY *a3)
{
  int CurrentUserSid; // eax
  int MappingsRegistryKey; // edi
  int v8; // eax
  int inserted; // eax
  const char *v10; // rdi
  unsigned int v11; // eax
  unsigned int v12; // edx
  HKEY v13; // rdi
  HKEY v14; // rcx
  UINT32 v16; // r10d
  int appended; // eax
  int v18; // eax
  PVOID v19; // rsi
  __int64 v20; // rdx
  const unsigned __int16 *v21; // r8
  int cData; // [rsp+20h] [rbp-99h]
  int cDataa; // [rsp+20h] [rbp-99h]
  HKEY v24; // [rsp+30h] [rbp-89h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-81h] BYREF
  PVOID P; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v27[2]; // [rsp+48h] [rbp-71h] BYREF
  LPCWSTR pwsz; // [rsp+50h] [rbp-69h]
  int v29; // [rsp+58h] [rbp-61h]
  BOOL v30; // [rsp+60h] [rbp-59h] BYREF
  void **v31; // [rsp+68h] [rbp-51h] BYREF
  unsigned int *v32; // [rsp+70h] [rbp-49h]
  unsigned int *v33; // [rsp+78h] [rbp-41h]
  unsigned int v34[2]; // [rsp+80h] [rbp-39h] BYREF
  PVOID v35; // [rsp+88h] [rbp-31h]
  int v36; // [rsp+90h] [rbp-29h]
  _BYTE pData[32]; // [rsp+A0h] [rbp-19h] BYREF
  BOOL *v38; // [rsp+C0h] [rbp+7h]
  int v39; // [rsp+C8h] [rbp+Fh]
  int v40; // [rsp+CCh] [rbp+13h]
  _BYTE v41[16]; // [rsp+D0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  if ( a3 )
  {
    P = 0LL;
    CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&P);
    MappingsRegistryKey = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x85,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)CurrentUserSid,
        cData);
LABEL_21:
      Common::GlobalHeap::Free(P);
      return (unsigned int)MappingsRegistryKey;
    }
    v29 = 0;
    *(_QWORD *)v27 = 0LL;
    pwsz = 0LL;
    v8 = Common::SidHelper::ConvertSidToString(P, (struct Common::StringBuffer *)v27);
    MappingsRegistryKey = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x88,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v8,
        cData);
LABEL_19:
      if ( pwsz )
        Common::GlobalHeap::Free((PVOID)pwsz);
      goto LABEL_21;
    }
    hKey = 0LL;
    MappingsRegistryKey = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_USERS, pwsz, 0x20019u);
    if ( MappingsRegistryKey < 0 )
    {
      wil::details::in1diag3::Return_HrMsg_NoOriginate(
        retaddr,
        (void *)0x8B,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)MappingsRegistryKey,
        (int)"Key %ws",
        (const char *)pwsz);
    }
    else
    {
      Common::StringBuffer::Clear((Common::StringBuffer *)v27);
      v31 = &Common::StringBufferBuilder::`vftable';
      v32 = v27;
      v33 = v27;
      inserted = Common::StringBuilder::InsertChars(
                   (Common::StringBuilder *)&v31,
                   v27[0],
                   L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
                   0x5Fu);
      MappingsRegistryKey = inserted;
      if ( inserted >= 0 )
      {
        if ( dword_180230420 > 5u )
        {
          v39 = 4;
          v40 = 0;
          v30 = a2 != 0LL;
          v38 = &v30;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, pwsz);
          TlgWrite(
            (TraceLoggingHProvider)&dword_180230420,
            &unk_180200A9C,
            pActivityId,
            0LL,
            v16,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v24 = 0LL;
        if ( !a2 )
        {
          v10 = (const char *)pwsz;
          v11 = Common::RegistryKey::OpenSubKey(
                  (Common::RegistryKey *)&hKey,
                  pwsz,
                  0xF003Fu,
                  (struct Common::AutoHandleHKEY *)&v24);
          MappingsRegistryKey = wil::details::in1diag3::Log_IfFailedMsg(
                                  retaddr,
                                  (void *)0xA4,
                                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                                  (const char *)v11,
                                  (__int64)"Key %ws",
                                  v10);
          if ( MappingsRegistryKey >= 0 )
          {
LABEL_10:
            v13 = v24;
            v24 = 0LL;
            v14 = *a3;
            if ( *a3 != v13 )
            {
              if ( (unsigned __int64)v14 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v14);
              *a3 = v13;
            }
            MappingsRegistryKey = 0;
            goto LABEL_15;
          }
          if ( MappingsRegistryKey == (unsigned int)Common::GetHResultFromError((Common *)2, v12) )
          {
            MappingsRegistryKey = AppContainerRegistration::CreateMappingsRegistryKey(
                                    pActivityId,
                                    (struct Common::RegistryKey *)&hKey,
                                    v21,
                                    P,
                                    (struct Common::RegistryKey *)&v24);
            if ( MappingsRegistryKey >= 0 )
              goto LABEL_10;
            wil::details::in1diag3::Return_HrMsg_NoOriginate(
              retaddr,
              (void *)0xAA,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)MappingsRegistryKey,
              (int)"Key %ws",
              (const char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA7,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)MappingsRegistryKey,
              cDataa);
          }
LABEL_15:
          if ( (unsigned __int64)v24 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v24);
          goto LABEL_17;
        }
        appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v31, 0x5Cu);
        MappingsRegistryKey = appended;
        if ( appended < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x98,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)appended,
            cData);
          goto LABEL_15;
        }
        v36 = 0;
        *(_QWORD *)v34 = 0LL;
        v35 = 0LL;
        v18 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)v34);
        v19 = v35;
        MappingsRegistryKey = v18;
        if ( v18 >= 0 )
        {
          v18 = Common::StringBuilder::InsertChars(
                  (Common::StringBuilder *)&v31,
                  *v32,
                  (const unsigned __int16 *)v35,
                  v34[0]);
          MappingsRegistryKey = v18;
          if ( v18 >= 0 )
          {
            v18 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v31, 0x5Cu);
            MappingsRegistryKey = v18;
            if ( v18 >= 0 )
            {
              v18 = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v31, *v32, L"Children", 8u);
              MappingsRegistryKey = v18;
              if ( v18 >= 0 )
              {
                MappingsRegistryKey = Common::RegistryKey::OpenSubKey(
                                        (Common::RegistryKey *)&hKey,
                                        pwsz,
                                        0xF003Fu,
                                        (struct Common::AutoHandleHKEY *)&v24);
                if ( MappingsRegistryKey >= 0 )
                {
                  if ( v19 )
                    Common::GlobalHeap::Free(v19);
                  goto LABEL_10;
                }
                wil::details::in1diag3::Return_HrMsg_NoOriginate(
                  retaddr,
                  (void *)0x9F,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)MappingsRegistryKey,
                  (int)"Key %ws",
                  (const char *)pwsz);
LABEL_40:
                if ( v19 )
                  Common::GlobalHeap::Free(v19);
                goto LABEL_15;
              }
              v20 = 157LL;
            }
            else
            {
              v20 = 156LL;
            }
          }
          else
          {
            v20 = 155LL;
          }
        }
        else
        {
          v20 = 154LL;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v20,
          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v18,
          cData);
        goto LABEL_40;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x8F,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)inserted,
        cData);
    }
LABEL_17:
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x82,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)0x80070057LL,
    cData);
  return 2147942487LL;
}
