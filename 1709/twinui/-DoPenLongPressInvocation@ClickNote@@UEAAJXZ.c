/*
 * XREFs of ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18039D530
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$OemPackageFamilyNameOverride@AEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x18039677C (--$OemPackageFamilyNameOverride@AEA_NAEAV-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ??$OemProtocolOverride@AEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180396840 (--$OemProtocolOverride@AEA_NAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ??$UserOverride@AEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180396BA8 (--$UserOverride@AEA_NAEAKAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18039735C (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I_ea_18039735C.c)
 *     ??1LongPress@ClickNoteLogTelemetry@@QEAA@XZ @ 0x18039758C (--1LongPress@ClickNoteLogTelemetry@@QEAA@XZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180397F5C (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?StartActivity@LongPress@ClickNoteLogTelemetry@@QEAAXXZ @ 0x18039EB4C (-StartActivity@LongPress@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18039ECE4 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x18048CD40 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 *     ?DoLongPressLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x1804AB5D4 (-DoLongPressLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 *     ?DoLongPressLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804AB680 (-DoLongPressLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Inte_ea_1804AB680.c)
 *     ?GetLongPressPackageFamilyName@ClickNoteCommon@@SAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_N@Z @ 0x1804ABE64 (-GetLongPressPackageFamilyName@ClickNoteCommon@@SAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x1804ABF14 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ClickNote::DoPenLongPressInvocation(ClickNote *this, __int64 a2, bool a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // edx
  HRESULT v7; // eax
  HRESULT v8; // r9d
  unsigned int v9; // edx
  bool v10; // r8
  HRESULT LongPressPackageFamilyName; // eax
  unsigned int v12; // edx
  int v13; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > protocol; // [rsp+48h] [rbp-C0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > packageFamilyName; // [rsp+60h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > userOverrideValue; // [rsp+78h] [rbp-90h] BYREF
  __int64 v18; // [rsp+90h] [rbp-78h]
  __int64 v19; // [rsp+98h] [rbp-70h]
  ClickNoteLogTelemetry::LongPress activity; // [rsp+A0h] [rbp-68h] BYREF
  void *retaddr; // [rsp+200h] [rbp+F8h]

  v19 = -2LL;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "LongPress",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)ClickNoteLogTelemetry::LongPress::`vftable';
  ClickNoteLogTelemetry::LongPress::StartActivity((ClickNoteLogTelemetry::LongPress *)&activity.m_callbackHolder);
  userOverrideValue._cchStringData = 0LL;
  userOverrideValue._cchStringDataCapacity = 0LL;
  v18 = 0LL;
  HIDWORD(protocol._pszStringData) = 0;
  LOBYTE(protocol._pszStringData) = 0;
  v4 = ClickNote::DoCustomLaunchIfUserOverridden(
         (ClickNote *)((char *)this - 104),
         (wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\LongPressBelowLock",
         0,
         1,
         (bool *)&protocol,
         (unsigned int *)&protocol._pszStringData + 1,
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&userOverrideValue._cchStringData);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ClickNoteLogTelemetry::Screenshot::UserOverride<bool &,unsigned long &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (ClickNoteLogTelemetry::Screenshot *)&activity.m_callbackHolder,
      (bool *)&protocol,
      (unsigned int *)&protocol._pszStringData + 1,
      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&userOverrideValue._cchStringData);
    if ( !LOBYTE(protocol._pszStringData) )
    {
      LOWORD(protocol._pszStringData) = 0;
      protocol._cchStringData = 0LL;
      protocol._cchStringDataCapacity = 0LL;
      packageFamilyName._pszStringData = 0LL;
      v7 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF18",
             L"CustomProtocol",
             pszStatus,
             (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData,
             (bool *)&protocol._pszStringData + 1);
      v5 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x16Cu,
          "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
          v7);
        v8 = v5;
        v9 = 732;
LABEL_18:
        wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v9, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v8);
        goto LABEL_19;
      }
      ClickNoteLogTelemetry::LongPress::OemProtocolOverride<bool &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        (ClickNoteLogTelemetry::LongPress *)&activity.m_callbackHolder,
        (bool *)&protocol._pszStringData + 1,
        (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData);
      if ( BYTE1(protocol._pszStringData) )
      {
        BYTE2(protocol._pszStringData) = 0;
        packageFamilyName._cchStringData = 0LL;
        packageFamilyName._cchStringDataCapacity = 0LL;
        userOverrideValue._pszStringData = 0LL;
        LongPressPackageFamilyName = ClickNoteCommon::GetLongPressPackageFamilyName(
                                       (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData,
                                       (bool *)&protocol._pszStringData + 2);
        v5 = LongPressPackageFamilyName;
        if ( LongPressPackageFamilyName < 0 )
        {
          v12 = 739;
LABEL_14:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v12,
            "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
            LongPressPackageFamilyName);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData);
LABEL_19:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData);
          goto LABEL_22;
        }
        ClickNoteLogTelemetry::Screenshot::OemPackageFamilyNameOverride<bool &,Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>> &>(
          (ClickNoteLogTelemetry::LongPress *)&activity.m_callbackHolder,
          (bool *)&protocol._pszStringData + 2,
          (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData);
        if ( BYTE2(protocol._pszStringData) )
        {
          LongPressPackageFamilyName = ClickNoteCommon::DoLongPressLaunch(
                                         (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData,
                                         (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData);
          v5 = LongPressPackageFamilyName;
          if ( LongPressPackageFamilyName < 0 )
          {
            v12 = 743;
            goto LABEL_14;
          }
        }
        else
        {
          LongPressPackageFamilyName = ClickNoteCommon::DoLongPressLaunch((const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData);
          v5 = LongPressPackageFamilyName;
          if ( LongPressPackageFamilyName < 0 )
          {
            v12 = 747;
            goto LABEL_14;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData);
      }
      else
      {
        v13 = LaunchCortanaApp(
                L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceActivationWithPenLongPress",
                Show,
                v10);
        v5 = v13;
        if ( v13 < 0 )
        {
          v8 = v13;
          v9 = 753;
          goto LABEL_18;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData);
    }
    wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v6);
    v5 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x2D2u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v4);
LABEL_22:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&userOverrideValue._cchStringData);
  ClickNoteLogTelemetry::LongPress::~LongPress((ClickNoteLogTelemetry::LongPress *)&activity.m_callbackHolder);
  return v5;
}
