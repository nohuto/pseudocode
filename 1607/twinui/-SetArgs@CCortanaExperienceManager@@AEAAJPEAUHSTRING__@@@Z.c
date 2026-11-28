/*
 * XREFs of ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800F51C4
 * Callers:
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004E040 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 *     ?ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z @ 0x18004E260 (-ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z.c)
 *     ?Prelaunch@CCortanaExperienceManager@@UEAAJE@Z @ 0x1800F8A10 (-Prelaunch@CCortanaExperienceManager@@UEAAJE@Z.c)
 *     ?MinimizeToBoxMode@CCortanaExperienceManager@@UEAAJXZ @ 0x18035C220 (-MinimizeToBoxMode@CCortanaExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180032FC4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ @ 0x1800C9910 (--1CopyableHString@ExperienceManagerUtils@@QEAA@XZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800C9F38 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800F3180 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z @ 0x1800F5660 (-BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z.c)
 *     ?_GetSpeechTextInputHeight@CCortanaExperienceManager@@AEAAHPEAUHMONITOR__@@@Z @ 0x1800F5F8C (-_GetSpeechTextInputHeight@CCortanaExperienceManager@@AEAAHPEAUHMONITOR__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18011240C (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18018B39C (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _alloca_probe @ 0x1801D8F60 (_alloca_probe.c)
 *     ??$?0$0ICE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0ICE@G@Z @ 0x18035B328 (--$-0$0ICE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0ICE@G@Z.c)
 *     ?AllowForegroundRights@CCortanaExperienceManager@@QEAAJXZ @ 0x18035BC28 (-AllowForegroundRights@CCortanaExperienceManager@@QEAAJXZ.c)
 *     ?SetPositioningAnchorForNotificationAnimation@CCortanaExperienceManager@@AEAAJXZ @ 0x18035CE84 (-SetPositioningAnchorForNotificationAnimation@CCortanaExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCortanaExperienceManager::SetArgs(CCortanaExperienceManager *this, HSTRING a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  char *StringRawBuffer; // rax
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  float v13; // xmm0_4
  float v14; // xmm1_4
  HMONITOR v15; // rax
  HMONITOR v16; // r14
  unsigned int SpeechTextInputHeight; // r15d
  int v18; // eax
  HRESULT v19; // eax
  __int64 v20; // rdx
  const wchar_t *v21; // rax
  HMONITOR v22; // r8
  const wchar_t *v23; // rsi
  bool v24; // bl
  bool v25; // r12
  char v26; // al
  int v27; // eax
  HMONITOR v28; // r8
  __int64 v29; // rcx
  __m128i v30; // xmm0
  HSTRING newString; // [rsp+20h] [rbp-E0h] BYREF
  UINT32 length; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string1; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 v36; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v37[2]; // [rsp+48h] [rbp-B8h] BYREF
  RECT rc; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-98h] BYREF
  __int64 v40; // [rsp+80h] [rbp-80h]
  unsigned __int16 v41[2084]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1128h] [rbp+1028h]

  v37[1] = (HSTRING)-2LL;
  v37[0] = a2;
  *((_WORD *)this + 424) = 0;
  string1 = 0LL;
  memset_0(v41, 0, sizeof(v41));
  if ( a2 )
  {
    length = 0;
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(a2, &length);
    if ( StringRawBuffer && length )
    {
      v9 = length - 1;
      if ( *(_WORD *)&StringRawBuffer[2 * v9] == 47 )
      {
        v10 = StringCchCopyNW((char *)v41, 2084LL, StringRawBuffer, (unsigned int)v9);
        v5 = v10;
        if ( v10 < 0 )
        {
          v6 = (unsigned int)v10;
          v7 = 2448LL;
          goto LABEL_15;
        }
        v37[0] = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                &hstringHeader,
                                (unsigned __int16 (*)[2084])v41)
                            + 24);
        v11 = Microsoft::WRL::Wrappers::HString::Set(&string1, v37);
        v5 = v11;
        v40 = 0LL;
        if ( v11 < 0 )
        {
          v6 = (unsigned int)v11;
          v7 = 2449LL;
          goto LABEL_15;
        }
      }
      else
      {
        v12 = Microsoft::WRL::Wrappers::HString::Set(&string1, v37);
        v5 = v12;
        if ( v12 < 0 )
        {
          v6 = (unsigned int)v12;
          v7 = 2453LL;
          goto LABEL_15;
        }
      }
    }
LABEL_13:
    v13 = *((float *)this + 191);
    rc.left = (int)v13;
    v14 = *((float *)this + 192);
    rc.top = (int)v14;
    rc.right = (int)(float)(v13 + *((float *)this + 193));
    rc.bottom = (int)(float)(v14 + *((float *)this + 194));
    v15 = MonitorFromRect(&rc, 0);
    v16 = v15;
    if ( !v15 )
    {
      v5 = -2147418113;
      v6 = 2147549183LL;
      v7 = 2464LL;
      goto LABEL_15;
    }
    SpeechTextInputHeight = CCortanaExperienceManager::_GetSpeechTextInputHeight(this, v15);
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v18 = CCortanaExperienceManager::BuildAdditionalArgsString(this, v16, SpeechTextInputHeight, &string);
    v5 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A4,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v18,
        (int)newString);
LABEL_51:
      ExperienceManagerUtils::CopyableHString::~CopyableHString(&string);
      goto LABEL_52;
    }
    WindowsDeleteString(0LL);
    newString = 0LL;
    v19 = WindowsConcatString(string1, string, &newString);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 2471LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v19,
        (int)newString);
LABEL_50:
      ExperienceManagerUtils::CopyableHString::~CopyableHString(&newString);
      goto LABEL_51;
    }
    v19 = CSingleViewShellExperience::SetArgs((CCortanaExperienceManager *)((char *)this + 448), newString);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 2472LL;
      goto LABEL_41;
    }
    v36 = 0;
    v21 = (const wchar_t *)WindowsGetStringRawBuffer(newString, &v36);
    v23 = v21;
    if ( !v21 )
    {
LABEL_42:
      if ( *((_BYTE *)this + 851) )
      {
        *((float *)this + 195) = (float)(int)ExperienceManagerUtils::ScaleByPerMonitorDPI(
                                               (ExperienceManagerUtils *)0x1AC,
                                               (int)v16,
                                               v22);
        v29 = 492LL;
      }
      else
      {
        *((float *)this + 195) = (float)(int)ExperienceManagerUtils::ScaleByPerMonitorDPI(
                                               (ExperienceManagerUtils *)0x140,
                                               (int)v16,
                                               v22);
        if ( wcsstr(v23, L"StartMode=QFSearchBox") || wcsstr(v23, L"StartMode=NotificationAnimation") )
        {
          v30 = _mm_cvtsi32_si128(SpeechTextInputHeight);
          goto LABEL_49;
        }
        v29 = 656LL;
      }
      v30 = _mm_cvtsi32_si128(ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v29, (int)v16, v28));
LABEL_49:
      *((_DWORD *)this + 196) = _mm_cvtepi32_ps(v30).m128_u32[0];
      v5 = 0;
      goto LABEL_50;
    }
    if ( wcsstr(v21, L"ForceAmbientMode=True") )
      *((_BYTE *)this + 849) = 1;
    v24 = wcsstr(v23, L"StartMode=NotificationAnimation") != 0LL;
    v25 = wcsstr(v23, L"StartMode=Attract") != 0LL;
    if ( wcsstr(v23, L"QuerySource=VoiceActivation") || wcsstr(v23, L"QuerySource=VoiceActivationWithKeyword") )
    {
      v26 = 1;
      if ( *((_BYTE *)this + 851) || *((_BYTE *)this + 860) )
        goto LABEL_33;
    }
    else
    {
      v26 = 0;
    }
    if ( !*((_BYTE *)this + 849) && !v24 && !v25 )
    {
LABEL_34:
      if ( v26 )
      {
        if ( !*((_BYTE *)this + 848) )
        {
          v27 = CCortanaExperienceManager::AllowForegroundRights(this);
          if ( v27 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x9C9,
              (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
              (const char *)(unsigned int)v27,
              (int)newString);
        }
      }
      if ( v24 )
      {
        v19 = CCortanaExperienceManager::SetPositioningAnchorForNotificationAnimation(this);
        v5 = v19;
        if ( v19 < 0 )
        {
          v20 = 2511LL;
          goto LABEL_41;
        }
      }
      goto LABEL_42;
    }
LABEL_33:
    *((_BYTE *)this + 848) = 1;
    goto LABEL_34;
  }
  v4 = Microsoft::WRL::Wrappers::HString::Set(&string1, L"StartMode=Proactive", 0x13u);
  v5 = v4;
  if ( v4 >= 0 )
    goto LABEL_13;
  v6 = (unsigned int)v4;
  v7 = 2437LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)v6,
    (int)newString);
LABEL_52:
  ExperienceManagerUtils::CopyableHString::~CopyableHString(&string1);
  return v5;
}
