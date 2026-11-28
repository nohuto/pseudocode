/*
 * XREFs of ?GetTimeStringFromMinutes@StoreFrontHelperUtils@@YAJIAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180449B74
 * Callers:
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x18044ADE4 (-ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180013DC0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UINumberFormatter@NumberFormatting@Globalization@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UINumberFormatter@NumberFormatting@Globalization@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804498D8 (--$ActivateInstance@V-$ComPtr@UINumberFormatter@NumberFormatting@Globalization@Windows@@@WRL@Mic.c)
 */

__int64 __fastcall StoreFrontHelperUtils::GetTimeStringFromMinutes(
        unsigned int trialMinutes,
        Microsoft::WRL::Wrappers::HString *timeString)
{
  HRESULT v4; // eax
  HRESULT v5; // ebx
  HRESULT v6; // eax
  Windows::Globalization::NumberFormatting::INumberFormatter *ptr; // rbx
  unsigned int v8; // r14d
  unsigned int v9; // edi
  unsigned int v10; // esi
  HRESULT v11; // eax
  Windows::Globalization::NumberFormatting::INumberFormatter *v12; // rbx
  HRESULT v13; // eax
  Windows::Globalization::NumberFormatting::INumberFormatter *v14; // rbx
  int v15; // eax
  HRESULT v16; // r9d
  unsigned int v17; // edx
  PCWSTR v18; // rbx
  PCWSTR v19; // rax
  int v20; // eax
  PCWSTR v21; // rbx
  PCWSTR v22; // rax
  int v23; // eax
  PCWSTR v24; // rax
  int v25; // eax
  PCWSTR v26; // rbx
  PCWSTR v27; // rax
  int v28; // eax
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v30; // rax
  int v31; // eax
  PCWSTR v32; // rax
  int v33; // eax
  PCWSTR v34; // rbx
  PCWSTR v35; // rax
  int v36; // eax
  PCWSTR v37; // rbx
  PCWSTR v38; // rax
  int v39; // eax
  PCWSTR v40; // rax
  int v41; // eax
  PCWSTR v42; // rbx
  PCWSTR v43; // rax
  int v44; // eax
  PCWSTR v45; // rbx
  PCWSTR v46; // rax
  int v47; // eax
  PCWSTR v48; // rax
  int v49; // eax
  PCWSTR v50; // rax
  int v51; // eax
  PCWSTR v52; // rax
  int v53; // eax
  unsigned __int64 v54; // rax
  Microsoft::WRL::Wrappers::HString formattedHour; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::Wrappers::HString formattedMinute; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::Wrappers::HString formattedDay; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Globalization::NumberFormatting::INumberFormatter> spNumberFormatter; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Globalization::NumberFormatting::INumberFormatterOptions> spNumberFormatterOptions; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t szFormattedTime[256]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t szTimeString[256]; // [rsp+260h] [rbp+160h] BYREF
  void *retaddr; // [rsp+498h] [rbp+398h]

  spNumberFormatter.ptr_ = 0LL;
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Globalization::NumberFormatting::INumberFormatter>>(
         NumberFormattingClassId.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Globalization::NumberFormatting::INumberFormatter> >)&spNumberFormatter);
  v5 = v4;
  if ( v4 >= 0 )
  {
    spNumberFormatterOptions.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNumberFormatterOptions);
    v6 = spNumberFormatter.ptr_->QueryInterface(
           spNumberFormatter.ptr_,
           &GUID_80332d21_aee1_4a39_baa2_07ed8c96daf6,
           (void **)&spNumberFormatterOptions);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x67u,
        "shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        v6);
LABEL_92:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNumberFormatterOptions);
      goto LABEL_93;
    }
    spNumberFormatterOptions.ptr_->put_IsDecimalPointAlwaysDisplayed(spNumberFormatterOptions.ptr_, 0);
    spNumberFormatterOptions.ptr_->put_FractionDigits(spNumberFormatterOptions.ptr_, 0);
    ptr = spNumberFormatter.ptr_;
    v8 = trialMinutes / 0x18 / 0x3C;
    v9 = trialMinutes / 0x3C % 0x18;
    v10 = trialMinutes % 0x3C;
    WindowsDeleteString(0LL);
    formattedDay.hstr_ = 0LL;
    v11 = ptr->FormatUInt(ptr, v8, &formattedDay.hstr_);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x77u,
        "shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        v11);
LABEL_91:
      WindowsDeleteString(formattedDay.hstr_);
      formattedDay.hstr_ = 0LL;
      goto LABEL_92;
    }
    v12 = spNumberFormatter.ptr_;
    WindowsDeleteString(0LL);
    formattedHour.hstr_ = 0LL;
    v13 = v12->FormatUInt(v12, v9, &formattedHour.hstr_);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x7Au,
        "shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        v13);
LABEL_90:
      WindowsDeleteString(formattedHour.hstr_);
      formattedHour.hstr_ = 0LL;
      goto LABEL_91;
    }
    v14 = spNumberFormatter.ptr_;
    formattedMinute.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    formattedMinute.hstr_ = 0LL;
    v15 = v14->FormatUInt(v14, v10, &formattedMinute.hstr_);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = v15;
      v17 = 125;
LABEL_87:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v17,
        "shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        v16);
LABEL_89:
      WindowsDeleteString(formattedMinute.hstr_);
      formattedMinute.hstr_ = 0LL;
      goto LABEL_90;
    }
    if ( v8 <= 1 )
    {
      if ( v8 == 1 )
      {
        if ( v9 <= 1 )
        {
          if ( v9 == 1 )
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x3460u, szFormattedTime, 256) - 1) > 0xFF )
            {
              v5 = -2147024774;
              v17 = 159;
              goto LABEL_86;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(formattedHour.hstr_, 0LL);
            v30 = WindowsGetStringRawBuffer(formattedDay.hstr_, 0LL);
            v31 = StringCchPrintfW(szTimeString, 0x100uLL, szFormattedTime, v30, StringRawBuffer);
            v5 = v31;
            if ( v31 < 0 )
            {
              v16 = v31;
              v17 = 160;
              goto LABEL_87;
            }
          }
          else
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x3461u, szFormattedTime, 256) - 1) > 0xFF )
            {
              v5 = -2147024774;
              v17 = 165;
              goto LABEL_86;
            }
            v32 = WindowsGetStringRawBuffer(formattedDay.hstr_, 0LL);
            v33 = StringCchPrintfW(szTimeString, 0x100uLL, szFormattedTime, v32);
            v5 = v33;
            if ( v33 < 0 )
            {
              v16 = v33;
              v17 = 166;
              goto LABEL_87;
            }
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x345Fu, szFormattedTime, 256) - 1) > 0xFF )
          {
            v5 = -2147024774;
            v17 = 153;
            goto LABEL_86;
          }
          v26 = WindowsGetStringRawBuffer(formattedHour.hstr_, 0LL);
          v27 = WindowsGetStringRawBuffer(formattedDay.hstr_, 0LL);
          v28 = StringCchPrintfW(szTimeString, 0x100uLL, szFormattedTime, v27, v26);
          v5 = v28;
          if ( v28 < 0 )
          {
            v16 = v28;
            v17 = 154;
            goto LABEL_87;
          }
        }
      }
      else if ( v9 <= 1 )
      {
        if ( v9 == 1 )
        {
          if ( v10 <= 1 )
          {
            if ( v10 == 1 )
            {
              if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x3466u, szFormattedTime, 256) - 1) > 0xFF )
              {
                v5 = -2147024774;
                v17 = 203;
                goto LABEL_86;
              }
              v45 = WindowsGetStringRawBuffer(formattedMinute.hstr_, 0LL);
              v46 = WindowsGetStringRawBuffer(formattedHour.hstr_, 0LL);
              v47 = StringCchPrintfW(szTimeString, 0x100uLL, szFormattedTime, v46, v45);
              v5 = v47;
              if ( v47 < 0 )
              {
                v16 = v47;
                v17 = 204;
                goto LABEL_87;
              }
            }
            else
            {
              if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x3467u, szFormattedTime, 256) - 1) > 0xFF )
              {
                v5 = -2147024774;
                v17 = 209;
                goto LABEL_86;
              }
              v48 = WindowsGetStringRawBuffer(formattedHour.hstr_, 0LL);
              v49 = StringCchPrintfW(szTimeString, 0x100uLL, szFormattedTime, v48);
              v5 = v49;
              if ( v49 < 0 )
              {
                v16 = v49;
                v17 = 210;
                goto LABEL_87;
              }
            }
          }
          else
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x3465u, szFormattedTime, 256) - 1) > 0xFF )
            {
              v5 = -2147024774;
              v17 = 197;
              goto LABEL_86;
            }
            v42 = WindowsGetStringRawBuffer(formattedMinute.hstr_, 0LL);
            v43 = WindowsGetStringRawBuffer(formattedHour.hstr_, 0LL);
            v44 = StringCchPrintfW(szTimeString, 0x100uLL, szFormattedTime, v43, v42);
            v5 = v44;
            if ( v44 < 0 )
            {
              v16 = v44;
              v17 = 198;
              goto LABEL_87;
            }
          }
        }
        else if ( v10 <= 1 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x3469u, szFormattedTime, 256) - 1) > 0xFF )
          {
            v5 = -2147024774;
            v17 = 224;
            goto LABEL_86;
          }
          v52 = WindowsGetStringRawBuffer(formattedMinute.hstr_, 0LL);
          v53 = StringCchPrintfW(szTimeString, 0x100uLL, szFormattedTime, v52);
          v5 = v53;
          if ( v53 < 0 )
          {
            v16 = v53;
            v17 = 225;
            goto LABEL_87;
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x3468u, szFormattedTime, 256) - 1) > 0xFF )
          {
            v5 = -2147024774;
            v17 = 218;
            goto LABEL_86;
          }
          v50 = WindowsGetStringRawBuffer(formattedMinute.hstr_, 0LL);
          v51 = StringCchPrintfW(szTimeString, 0x100uLL, szFormattedTime, v50);
          v5 = v51;
          if ( v51 < 0 )
          {
            v16 = v51;
            v17 = 219;
            goto LABEL_87;
          }
        }
      }
      else if ( v10 <= 1 )
      {
        if ( v10 == 1 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x3463u, szFormattedTime, 256) - 1) > 0xFF )
          {
            v5 = -2147024774;
            v17 = 182;
            goto LABEL_86;
          }
          v37 = WindowsGetStringRawBuffer(formattedMinute.hstr_, 0LL);
          v38 = WindowsGetStringRawBuffer(formattedHour.hstr_, 0LL);
          v39 = StringCchPrintfW(szTimeString, 0x100uLL, szFormattedTime, v38, v37);
          v5 = v39;
          if ( v39 < 0 )
          {
            v16 = v39;
            v17 = 183;
            goto LABEL_87;
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x3464u, szFormattedTime, 256) - 1) > 0xFF )
          {
            v5 = -2147024774;
            v17 = 188;
            goto LABEL_86;
          }
          v40 = WindowsGetStringRawBuffer(formattedHour.hstr_, 0LL);
          v41 = StringCchPrintfW(szTimeString, 0x100uLL, szFormattedTime, v40);
          v5 = v41;
          if ( v41 < 0 )
          {
            v16 = v41;
            v17 = 189;
            goto LABEL_87;
          }
        }
      }
      else
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x3462u, szFormattedTime, 256) - 1) > 0xFF )
        {
          v5 = -2147024774;
          v17 = 176;
          goto LABEL_86;
        }
        v34 = WindowsGetStringRawBuffer(formattedMinute.hstr_, 0LL);
        v35 = WindowsGetStringRawBuffer(formattedHour.hstr_, 0LL);
        v36 = StringCchPrintfW(szTimeString, 0x100uLL, szFormattedTime, v35, v34);
        v5 = v36;
        if ( v36 < 0 )
        {
          v16 = v36;
          v17 = 177;
          goto LABEL_87;
        }
      }
    }
    else if ( v9 <= 1 )
    {
      if ( v9 == 1 )
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x345Du, szFormattedTime, 256) - 1) > 0xFF )
        {
          v5 = -2147024774;
          v17 = 138;
          goto LABEL_86;
        }
        v21 = WindowsGetStringRawBuffer(formattedHour.hstr_, 0LL);
        v22 = WindowsGetStringRawBuffer(formattedDay.hstr_, 0LL);
        v23 = StringCchPrintfW(szTimeString, 0x100uLL, szFormattedTime, v22, v21);
        v5 = v23;
        if ( v23 < 0 )
        {
          v16 = v23;
          v17 = 139;
          goto LABEL_87;
        }
      }
      else
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x345Eu, szFormattedTime, 256) - 1) > 0xFF )
        {
          v5 = -2147024774;
          v17 = 144;
          goto LABEL_86;
        }
        v24 = WindowsGetStringRawBuffer(formattedDay.hstr_, 0LL);
        v25 = StringCchPrintfW(szTimeString, 0x100uLL, szFormattedTime, v24);
        v5 = v25;
        if ( v25 < 0 )
        {
          v16 = v25;
          v17 = 145;
          goto LABEL_87;
        }
      }
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x345Cu, szFormattedTime, 256) - 1) > 0xFF )
      {
        v5 = -2147024774;
        v17 = 132;
LABEL_86:
        v16 = v5;
        goto LABEL_87;
      }
      v18 = WindowsGetStringRawBuffer(formattedHour.hstr_, 0LL);
      v19 = WindowsGetStringRawBuffer(formattedDay.hstr_, 0LL);
      v20 = StringCchPrintfW(szTimeString, 0x100uLL, szFormattedTime, v19, v18);
      v5 = v20;
      if ( v20 < 0 )
      {
        v16 = v20;
        v17 = 133;
        goto LABEL_87;
      }
    }
    v54 = -1LL;
    do
      ++v54;
    while ( szTimeString[v54] );
    if ( v54 <= 0xFFFFFFFF )
    {
      v5 = Microsoft::WRL::Wrappers::HString::Set(timeString, szTimeString, v54);
      if ( v5 >= 0 )
      {
        v5 = 0;
        goto LABEL_89;
      }
    }
    else
    {
      v5 = -2147024362;
    }
    v17 = 230;
    goto LABEL_86;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x64u, "shell\\twinui\\storefronthelper\\lib\\utils.cpp", v4);
LABEL_93:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNumberFormatter);
  return (unsigned int)v5;
}
