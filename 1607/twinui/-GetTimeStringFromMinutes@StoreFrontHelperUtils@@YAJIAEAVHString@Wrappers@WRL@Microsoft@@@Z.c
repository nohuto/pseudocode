/*
 * XREFs of ?GetTimeStringFromMinutes@StoreFrontHelperUtils@@YAJIAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18051D71C
 * Callers:
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x18051E898 (-ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180032FC4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UINumberFormatter@NumberFormatting@Globalization@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UINumberFormatter@NumberFormatting@Globalization@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18051D478 (--$ActivateInstance@V-$ComPtr@UINumberFormatter@NumberFormatting@Globalization@Windows@@@WRL@Mic.c)
 */

__int64 __fastcall StoreFrontHelperUtils::GetTimeStringFromMinutes(
        StoreFrontHelperUtils *this,
        HSTRING *a2,
        struct Microsoft::WRL::Wrappers::HString *a3)
{
  unsigned int v4; // esi
  int v5; // eax
  HRESULT v6; // ebx
  __int64 v7; // rbx
  unsigned int v8; // r14d
  unsigned int v9; // edi
  unsigned int v10; // esi
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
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
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v57; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v58; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v59; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[256]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t v61[256]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  v4 = (unsigned int)this;
  v59 = 0LL;
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Globalization::NumberFormatting::INumberFormatter>>(
         qword_180781990,
         &v59);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v59;
    v8 = v4 / 0x18 / 0x3C;
    v9 = v4 / 0x3C % 0x18;
    v10 = v4 % 0x3C;
    WindowsDeleteString(0LL);
    v58 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v7 + 56LL))(v7, v8, &v58);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x72,
        (__int64)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        (const char *)(unsigned int)v11);
LABEL_89:
      WindowsDeleteString(v58);
      v58 = 0LL;
      goto LABEL_90;
    }
    v12 = v59;
    WindowsDeleteString(0LL);
    string = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v12 + 56LL))(v12, v9, &string);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x75,
        (__int64)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        (const char *)(unsigned int)v13);
LABEL_88:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_89;
    }
    v14 = v59;
    v57 = 0LL;
    WindowsDeleteString(0LL);
    v57 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v14 + 56LL))(v14, v10, &v57);
    v6 = v15;
    if ( v15 < 0 )
    {
      v16 = (unsigned int)v15;
      v17 = 120LL;
LABEL_85:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        (const char *)v16);
LABEL_87:
      WindowsDeleteString(v57);
      v57 = 0LL;
      goto LABEL_88;
    }
    if ( v8 <= 1 )
    {
      if ( v8 == 1 )
      {
        if ( v9 <= 1 )
        {
          if ( v9 == 1 )
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3460u, Buffer, 256) - 1) > 0xFF )
            {
              v6 = -2147024774;
              v17 = 154LL;
              goto LABEL_84;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v30 = WindowsGetStringRawBuffer(v58, 0LL);
            v31 = StringCchPrintfW(v61, 256LL, (const unsigned __int16 *)Buffer, v30, StringRawBuffer);
            v6 = v31;
            if ( v31 < 0 )
            {
              v16 = (unsigned int)v31;
              v17 = 155LL;
              goto LABEL_85;
            }
          }
          else
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3461u, Buffer, 256) - 1) > 0xFF )
            {
              v6 = -2147024774;
              v17 = 160LL;
              goto LABEL_84;
            }
            v32 = WindowsGetStringRawBuffer(v58, 0LL);
            v33 = StringCchPrintfW(v61, 256LL, (const unsigned __int16 *)Buffer, v32);
            v6 = v33;
            if ( v33 < 0 )
            {
              v16 = (unsigned int)v33;
              v17 = 161LL;
              goto LABEL_85;
            }
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Fu, Buffer, 256) - 1) > 0xFF )
          {
            v6 = -2147024774;
            v17 = 148LL;
            goto LABEL_84;
          }
          v26 = WindowsGetStringRawBuffer(string, 0LL);
          v27 = WindowsGetStringRawBuffer(v58, 0LL);
          v28 = StringCchPrintfW(v61, 256LL, (const unsigned __int16 *)Buffer, v27, v26);
          v6 = v28;
          if ( v28 < 0 )
          {
            v16 = (unsigned int)v28;
            v17 = 149LL;
            goto LABEL_85;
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
              if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3466u, Buffer, 256) - 1) > 0xFF )
              {
                v6 = -2147024774;
                v17 = 198LL;
                goto LABEL_84;
              }
              v45 = WindowsGetStringRawBuffer(v57, 0LL);
              v46 = WindowsGetStringRawBuffer(string, 0LL);
              v47 = StringCchPrintfW(v61, 256LL, (const unsigned __int16 *)Buffer, v46, v45);
              v6 = v47;
              if ( v47 < 0 )
              {
                v16 = (unsigned int)v47;
                v17 = 199LL;
                goto LABEL_85;
              }
            }
            else
            {
              if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3461u, Buffer, 256) - 1) > 0xFF )
              {
                v6 = -2147024774;
                v17 = 204LL;
                goto LABEL_84;
              }
              v48 = WindowsGetStringRawBuffer(string, 0LL);
              v49 = StringCchPrintfW(v61, 256LL, (const unsigned __int16 *)Buffer, v48);
              v6 = v49;
              if ( v49 < 0 )
              {
                v16 = (unsigned int)v49;
                v17 = 205LL;
                goto LABEL_85;
              }
            }
          }
          else
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3465u, Buffer, 256) - 1) > 0xFF )
            {
              v6 = -2147024774;
              v17 = 192LL;
              goto LABEL_84;
            }
            v42 = WindowsGetStringRawBuffer(v57, 0LL);
            v43 = WindowsGetStringRawBuffer(string, 0LL);
            v44 = StringCchPrintfW(v61, 256LL, (const unsigned __int16 *)Buffer, v43, v42);
            v6 = v44;
            if ( v44 < 0 )
            {
              v16 = (unsigned int)v44;
              v17 = 193LL;
              goto LABEL_85;
            }
          }
        }
        else if ( v10 <= 1 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3469u, Buffer, 256) - 1) > 0xFF )
          {
            v6 = -2147024774;
            v17 = 219LL;
            goto LABEL_84;
          }
          v52 = WindowsGetStringRawBuffer(v57, 0LL);
          v53 = StringCchPrintfW(v61, 256LL, (const unsigned __int16 *)Buffer, v52);
          v6 = v53;
          if ( v53 < 0 )
          {
            v16 = (unsigned int)v53;
            v17 = 220LL;
            goto LABEL_85;
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3468u, Buffer, 256) - 1) > 0xFF )
          {
            v6 = -2147024774;
            v17 = 213LL;
            goto LABEL_84;
          }
          v50 = WindowsGetStringRawBuffer(v57, 0LL);
          v51 = StringCchPrintfW(v61, 256LL, (const unsigned __int16 *)Buffer, v50);
          v6 = v51;
          if ( v51 < 0 )
          {
            v16 = (unsigned int)v51;
            v17 = 214LL;
            goto LABEL_85;
          }
        }
      }
      else if ( v10 <= 1 )
      {
        if ( v10 == 1 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3463u, Buffer, 256) - 1) > 0xFF )
          {
            v6 = -2147024774;
            v17 = 177LL;
            goto LABEL_84;
          }
          v37 = WindowsGetStringRawBuffer(v57, 0LL);
          v38 = WindowsGetStringRawBuffer(string, 0LL);
          v39 = StringCchPrintfW(v61, 256LL, (const unsigned __int16 *)Buffer, v38, v37);
          v6 = v39;
          if ( v39 < 0 )
          {
            v16 = (unsigned int)v39;
            v17 = 178LL;
            goto LABEL_85;
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3464u, Buffer, 256) - 1) > 0xFF )
          {
            v6 = -2147024774;
            v17 = 183LL;
            goto LABEL_84;
          }
          v40 = WindowsGetStringRawBuffer(string, 0LL);
          v41 = StringCchPrintfW(v61, 256LL, (const unsigned __int16 *)Buffer, v40);
          v6 = v41;
          if ( v41 < 0 )
          {
            v16 = (unsigned int)v41;
            v17 = 184LL;
            goto LABEL_85;
          }
        }
      }
      else
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3462u, Buffer, 256) - 1) > 0xFF )
        {
          v6 = -2147024774;
          v17 = 171LL;
          goto LABEL_84;
        }
        v34 = WindowsGetStringRawBuffer(v57, 0LL);
        v35 = WindowsGetStringRawBuffer(string, 0LL);
        v36 = StringCchPrintfW(v61, 256LL, (const unsigned __int16 *)Buffer, v35, v34);
        v6 = v36;
        if ( v36 < 0 )
        {
          v16 = (unsigned int)v36;
          v17 = 172LL;
          goto LABEL_85;
        }
      }
    }
    else if ( v9 <= 1 )
    {
      if ( v9 == 1 )
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Du, Buffer, 256) - 1) > 0xFF )
        {
          v6 = -2147024774;
          v17 = 133LL;
          goto LABEL_84;
        }
        v21 = WindowsGetStringRawBuffer(string, 0LL);
        v22 = WindowsGetStringRawBuffer(v58, 0LL);
        v23 = StringCchPrintfW(v61, 256LL, (const unsigned __int16 *)Buffer, v22, v21);
        v6 = v23;
        if ( v23 < 0 )
        {
          v16 = (unsigned int)v23;
          v17 = 134LL;
          goto LABEL_85;
        }
      }
      else
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Eu, Buffer, 256) - 1) > 0xFF )
        {
          v6 = -2147024774;
          v17 = 139LL;
          goto LABEL_84;
        }
        v24 = WindowsGetStringRawBuffer(v58, 0LL);
        v25 = StringCchPrintfW(v61, 256LL, (const unsigned __int16 *)Buffer, v24);
        v6 = v25;
        if ( v25 < 0 )
        {
          v16 = (unsigned int)v25;
          v17 = 140LL;
          goto LABEL_85;
        }
      }
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Cu, Buffer, 256) - 1) > 0xFF )
      {
        v6 = -2147024774;
        v17 = 127LL;
LABEL_84:
        v16 = (unsigned int)v6;
        goto LABEL_85;
      }
      v18 = WindowsGetStringRawBuffer(string, 0LL);
      v19 = WindowsGetStringRawBuffer(v58, 0LL);
      v20 = StringCchPrintfW(v61, 256LL, (const unsigned __int16 *)Buffer, v19, v18);
      v6 = v20;
      if ( v20 < 0 )
      {
        v16 = (unsigned int)v20;
        v17 = 128LL;
        goto LABEL_85;
      }
    }
    v54 = -1LL;
    do
      ++v54;
    while ( v61[v54] );
    if ( v54 <= 0xFFFFFFFF )
    {
      v6 = Microsoft::WRL::Wrappers::HString::Set(a2, (const WCHAR *)v61, v54);
      if ( v6 >= 0 )
      {
        v6 = 0;
        goto LABEL_87;
      }
    }
    else
    {
      v6 = -2147024362;
    }
    v17 = 225LL;
    goto LABEL_84;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x64,
    (__int64)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
    (const char *)(unsigned int)v5);
LABEL_90:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
  return (unsigned int)v6;
}
