/*
 * XREFs of ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180039070
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180039070 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     ?SearchRegistryEntry@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAA_NPEBGAEAK@Z @ 0x18003A490 (-SearchRegistryEntry@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEA.c)
 *     ?SetRegistryValue@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAAXPEBGK@Z @ 0x18003A8E0 (-SetRegistryValue@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAAXP.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180007F90 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_f9c8bc2cae2537a817860daa29aea373___ @ 0x180038AF0 (std--_Lower_bound_InputProfileMobileDataHelper--_InputProfileTagsTable_const_____pt_ea_180038AF0.c)
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180038BD4 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV-$vector@V-$basic_st.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180039070 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180067E40 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180068CC0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x1800699A8 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
        WCHAR *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  char v3; // si
  LPCWCH *v5; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  __int64 v11; // r10
  void **v12; // r11
  __int64 v13; // rax
  void **v14; // rdx
  unsigned __int64 v15; // r8
  const wchar_t *v16; // rcx
  void **v17; // rax
  void **v18; // rdi
  unsigned int MethodIDFromInputProfileTag; // ebx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r11
  __int64 v22; // rdx
  __int64 v23; // rbx
  void **v24; // r10
  __int64 v25; // rax
  void **v26; // rdx
  unsigned __int64 v27; // r8
  const wchar_t *v28; // rcx
  void **v29; // rax
  void **v30; // rcx
  int InputProfileTagFromLanguageTag; // eax
  bool v32; // r9
  InputProfileMobileDataHelper *v33; // rcx
  LPCWCH lpString2[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v35; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v36; // [rsp+48h] [rbp-38h]
  __int64 v37; // [rsp+50h] [rbp-30h]
  void *Src[2]; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v39; // [rsp+68h] [rbp-18h]
  unsigned __int64 v40; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v37 = -2LL;
  v3 = (char)a3;
  v36 = a2;
  lpString2[1] = 0LL;
  v35 = 0LL;
  lpString2[0] = this;
  v5 = std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_f9c8bc2cae2537a817860daa29aea373___(
         (LPCWCH *)&off_1802528E0,
         (__int64)&unk_180253828,
         lpString2);
  if ( v5 == (LPCWCH *)&unk_180253828 || CompareStringOrdinal(*v5, -1, this, -1, 0) != 2 )
  {
    if ( v3 )
    {
      std::wstring::wstring(Src, (void **)this);
      v7 = std::char_traits<unsigned short>::length(L"-k0-windows-");
      v8 = v7;
      v9 = v40;
      v10 = v39;
      if ( v7 )
      {
        if ( v39 && v7 <= v39 )
        {
          v11 = v39 - v7 + 1;
          v12 = Src;
          if ( v40 >= 8 )
            v12 = (void **)Src[0];
          while ( 1 )
          {
            if ( v11 )
            {
              v13 = v11;
              v14 = v12;
              while ( *(_WORD *)v14 != 45 )
              {
                v14 = (void **)((char *)v14 + 2);
                if ( !--v13 )
                  goto LABEL_15;
              }
            }
            else
            {
LABEL_15:
              v14 = 0LL;
            }
            if ( !v14 )
              break;
            v15 = v8;
            v16 = L"-k0-windows-";
            if ( !v8 )
            {
LABEL_22:
              v17 = Src;
              v18 = (void **)Src[0];
              if ( v40 >= 8 )
                v17 = (void **)Src[0];
              if ( ((char *)v14 - (char *)v17) >> 1 != -1 )
                goto LABEL_27;
              break;
            }
            while ( *(const wchar_t *)((char *)v16 + (char *)v14 - (char *)L"-k0-windows-") == *v16 )
            {
              ++v16;
              if ( !--v15 )
                goto LABEL_22;
            }
            v11 += -1 - (((char *)v14 - (char *)v12) >> 1);
            v12 = (void **)((char *)v14 + 2);
          }
        }
        MethodIDFromInputProfileTag = -2147023728;
      }
      else
      {
        v18 = (void **)Src[0];
LABEL_27:
        v20 = std::char_traits<unsigned short>::length(L"-t-");
        v21 = v20;
        if ( v20 )
        {
          if ( v10 && v20 <= v10 )
          {
            v23 = v10 - v20 + 1;
            v24 = Src;
            if ( v9 >= 8 )
              v24 = v18;
            while ( 1 )
            {
              if ( v23 )
              {
                v25 = v23;
                v26 = v24;
                while ( *(_WORD *)v26 != 45 )
                {
                  v26 = (void **)((char *)v26 + 2);
                  if ( !--v25 )
                    goto LABEL_37;
                }
              }
              else
              {
LABEL_37:
                v26 = 0LL;
              }
              if ( !v26 )
                break;
              v27 = v21;
              v28 = L"-t-";
              if ( !v21 )
              {
LABEL_44:
                v29 = Src;
                if ( v9 >= 8 )
                  v29 = v18;
                v22 = ((char *)v26 - (char *)v29) >> 1;
                goto LABEL_48;
              }
              while ( *(const wchar_t *)((char *)v28 + (char *)v26 - (char *)L"-t-") == *v28 )
              {
                ++v28;
                if ( !--v27 )
                  goto LABEL_44;
              }
              v23 += -1 - (((char *)v26 - (char *)v24) >> 1);
              v24 = (void **)((char *)v26 + 2);
            }
          }
          v22 = -1LL;
        }
        else
        {
          v22 = 0LL;
        }
LABEL_48:
        std::wstring::erase(Src, v22);
        *(_OWORD *)lpString2 = 0LL;
        v35 = 0LL;
        v30 = Src;
        if ( v40 >= 8 )
          v30 = (void **)Src[0];
        InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(
                                           v30,
                                           (__int64)lpString2);
        MethodIDFromInputProfileTag = InputProfileTagFromLanguageTag;
        if ( InputProfileTagFromLanguageTag >= 0 )
        {
          v33 = (InputProfileMobileDataHelper *)lpString2[0];
          if ( lpString2[0] == lpString2[1] )
          {
            MethodIDFromInputProfileTag = -2147023728;
          }
          else
          {
            if ( *((_QWORD *)lpString2[0] + 3) >= 8uLL )
              v33 = *(InputProfileMobileDataHelper **)lpString2[0];
            MethodIDFromInputProfileTag = InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
                                            v33,
                                            v36,
                                            0LL,
                                            v32);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xF7,
            (__int64)"mincore\\textinput\\dev\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
            (const char *)(unsigned int)InputProfileTagFromLanguageTag);
        }
        std::vector<std::wstring const>::_Tidy(lpString2);
      }
      std::wstring::~wstring(Src);
      return MethodIDFromInputProfileTag;
    }
    else
    {
      return 2147943568LL;
    }
  }
  else
  {
    *(_DWORD *)v36 = *((unsigned __int16 *)v5 + 4)
                   + ((*((unsigned __int8 *)v5 + 11) + 16 * *((unsigned __int8 *)v5 + 10)) << 16);
    return 0LL;
  }
}
