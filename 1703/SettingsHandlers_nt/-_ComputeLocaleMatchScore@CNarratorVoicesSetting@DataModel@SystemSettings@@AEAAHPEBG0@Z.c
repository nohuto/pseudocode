/*
 * XREFs of ?_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x18007E134
 * Callers:
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007F37C (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006E9C0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18006EADC (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@00P6AGG@Z@Z @ 0x18007C590 (--$transform@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180080230 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_ComputeLocaleMatchScore(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        void **a2,
        void **a3)
{
  void **v4; // rdi
  void **v5; // rbx
  unsigned __int64 *v6; // rax
  void **v7; // rdi
  void **v8; // rbx
  unsigned __int64 *v9; // rax
  unsigned int v10; // ebx
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-C8h] BYREF
  void *v14[3]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v15; // [rsp+68h] [rbp-A0h]
  void *v16[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v17; // [rsp+88h] [rbp-80h]
  void *v18[4]; // [rsp+90h] [rbp-78h] BYREF
  void *v19[4]; // [rsp+B0h] [rbp-58h] BYREF
  void *v20[4]; // [rsp+D0h] [rbp-38h] BYREF
  void *v21[4]; // [rsp+F0h] [rbp-18h] BYREF

  v13[1] = -2LL;
  std::wstring::wstring(v16, a2);
  std::wstring::wstring(v14, a3);
  v4 = v16;
  if ( v17 >= 8 )
    v4 = (void **)v16[0];
  v5 = v16;
  if ( v17 >= 8 )
    v5 = (void **)v16[0];
  v6 = std::wstring::end(v16, &v12);
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    v13,
    (unsigned __int64)v5,
    *v6,
    v4,
    (__int64 (__fastcall *)(_QWORD))towlower);
  v7 = v14;
  if ( v15 >= 8 )
    v7 = (void **)v14[0];
  v8 = v14;
  if ( v15 >= 8 )
    v8 = (void **)v14[0];
  v9 = std::wstring::end(v14, v13);
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v12,
    (unsigned __int64)v8,
    *v9,
    v7,
    (__int64 (__fastcall *)(_QWORD))towlower);
  if ( (unsigned int)std::wstring::compare((__int64)v16, v14) )
  {
    std::wstring::substr(v16, v21, 0LL, 2LL);
    std::wstring::substr(v14, v20, 0LL, 2LL);
    if ( (unsigned int)std::wstring::compare((__int64)v21, v20) )
    {
      std::wstring::substr(v16, v19, 3LL, 2LL);
      std::wstring::substr(v14, v18, 3LL, 2LL);
      v10 = (unsigned int)std::wstring::compare((__int64)v19, v18) == 0 ? 0xA : 0;
      std::wstring::_Tidy(v18, 1, 0LL);
      std::wstring::_Tidy(v19, 1, 0LL);
    }
    else
    {
      v10 = 20;
    }
    std::wstring::_Tidy(v20, 1, 0LL);
    std::wstring::_Tidy(v21, 1, 0LL);
  }
  else
  {
    v10 = 100;
  }
  std::wstring::_Tidy(v14, 1, 0LL);
  std::wstring::_Tidy(v16, 1, 0LL);
  return v10;
}
