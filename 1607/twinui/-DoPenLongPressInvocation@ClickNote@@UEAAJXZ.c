/*
 * XREFs of ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x1804BAB60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$OemPackageFamilyNameOverride@AEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804B38B8 (--$OemPackageFamilyNameOverride@AEA_NAEAV-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ??$OemProtocolOverride@AEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804B397C (--$OemProtocolOverride@AEA_NAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ??$Start@$$V@LongPress@ClickNoteLogTelemetry@@SA?AV01@XZ @ 0x1804B3A78 (--$Start@$$V@LongPress@ClickNoteLogTelemetry@@SA-AV01@XZ.c)
 *     ??$UserOverride@AEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804B3AE8 (--$UserOverride@AEA_NAEAKAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??1LongPress@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1804B4948 (--1LongPress@ClickNoteLogTelemetry@@QEAA@XZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804B5488 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804BC204 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x18058DC8C (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 *     ?DoLongPressLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x1805B012C (-DoLongPressLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 *     ?DoLongPressLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1805B01DC (-DoLongPressLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Inte_ea_1805B01DC.c)
 *     ?GetLongPressPackageFamilyName@ClickNoteCommon@@SAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_N@Z @ 0x1805B09E4 (-GetLongPressPackageFamilyName@ClickNoteCommon@@SAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x1805B0AA4 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ClickNote::DoPenLongPressInvocation(ClickNote *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  int LongPressPackageFamilyName; // eax
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v12[2]; // [rsp+48h] [rbp-C0h] BYREF
  const WCHAR *v13[3]; // [rsp+50h] [rbp-B8h] BYREF
  const WCHAR *v14[3]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v15[5]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v16[320]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v15[3] = -2LL;
  ClickNoteLogTelemetry::LongPress::Start<>((ClickNoteLogTelemetry::LongPress *)v16);
  memset(v15, 0, 24);
  v12[1] = 0;
  LOBYTE(v12[0]) = 0;
  v2 = ClickNote::DoCustomLaunchIfUserOverridden(
         (__int64)this - 80,
         (wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\LongPressBelowLock",
         0,
         1,
         v12,
         &v12[1],
         (BYTE **)v15);
  v3 = v2;
  if ( v2 >= 0 )
  {
    ClickNoteLogTelemetry::Screenshot::UserOverride<bool &,unsigned long &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (__int64)v16,
      (__int64)v12,
      (__int64)&v12[1],
      (const WCHAR **)v15);
    if ( !LOBYTE(v12[0]) )
    {
      LOWORD(v12[0]) = 0;
      memset(v13, 0, sizeof(v13));
      v4 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF18",
             L"CustomProtocol",
             &pszDefault,
             v13,
             (char *)v12 + 1);
      v3 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16C,
          (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
          (const char *)(unsigned int)v4);
        v5 = v3;
        v6 = 727LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
          (const char *)v5);
        goto LABEL_19;
      }
      ClickNoteLogTelemetry::LongPress::OemProtocolOverride<bool &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        (__int64)v16,
        (__int64)v12 + 1,
        v13);
      if ( BYTE1(v12[0]) )
      {
        BYTE2(v12[0]) = 0;
        memset(v14, 0, sizeof(v14));
        LongPressPackageFamilyName = ClickNoteCommon::GetLongPressPackageFamilyName(v14, (char *)v12 + 2);
        v3 = LongPressPackageFamilyName;
        if ( LongPressPackageFamilyName < 0 )
        {
          v9 = 734LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v9,
            (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
            (const char *)(unsigned int)LongPressPackageFamilyName);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
LABEL_19:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
          goto LABEL_22;
        }
        ClickNoteLogTelemetry::Screenshot::OemPackageFamilyNameOverride<bool &,Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>> &>(
          (__int64)v16,
          (__int64)v12 + 2,
          v14);
        if ( BYTE2(v12[0]) )
        {
          LongPressPackageFamilyName = ClickNoteCommon::DoLongPressLaunch(v13, v14);
          v3 = LongPressPackageFamilyName;
          if ( LongPressPackageFamilyName < 0 )
          {
            v9 = 738LL;
            goto LABEL_14;
          }
        }
        else
        {
          LongPressPackageFamilyName = ClickNoteCommon::DoLongPressLaunch(v13);
          v3 = LongPressPackageFamilyName;
          if ( LongPressPackageFamilyName < 0 )
          {
            v9 = 742LL;
            goto LABEL_14;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
      }
      else
      {
        LOBYTE(v7) = 1;
        v10 = LaunchCortanaApp(
                L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceActivationWithPenLongPress",
                0LL,
                v7);
        v3 = v10;
        if ( v10 < 0 )
        {
          v5 = (unsigned int)v10;
          v6 = 748LL;
          goto LABEL_18;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
    }
    wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v16);
    v3 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2CD,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v2);
LABEL_22:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  ClickNoteLogTelemetry::LongPress::~LongPress((ClickNoteLogTelemetry::LongPress *)v16);
  return v3;
}
