/*
 * XREFs of ?SetCandidateWindowPaginationKeyPair@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_CandidateWindowPaginationKeyPair@@_N@Z @ 0x180103FAC
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?SetProperty@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180155AC0 (-SetProperty@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@UEAAJPEAUH.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18010B0F0 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCHSPinyinIMEData::SetCandidateWindowPaginationKeyPair(__int64 a1, int a2, char a3)
{
  int v4; // edi
  int v5; // ebx
  unsigned int v6; // ebx
  bool v7; // cl
  bool v8; // cl
  _DWORD *v10[2]; // [rsp+20h] [rbp-68h] BYREF
  __m128i si128; // [rsp+30h] [rbp-58h] BYREF
  void *v12[4]; // [rsp+40h] [rbp-48h] BYREF

  v10[1] = (_DWORD *)-2LL;
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 108);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( a3 )
        v6 = v5 & 0xFFFFF0FF;
      else
        v6 = v5 | 0xF00;
    }
    else
    {
      if ( a2 != 2 )
        return (unsigned int)-2147418113;
      if ( a3 )
        v6 = v5 & 0xFFFFFFF0;
      else
        v6 = v5 | 0xF;
    }
  }
  else if ( a3 )
  {
    v6 = v5 & 0xFFFFFF0F;
  }
  else
  {
    v6 = v5 | 0xF0;
  }
  if ( v6 != *(_DWORD *)(a1 + 108) )
  {
    v4 = _SetDWORDValueInSubKey(
           L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1",
           L"CustomizedPagingKey",
           v6);
    if ( v4 >= 0 )
    {
      *(_DWORD *)(a1 + 108) = v6;
      v7 = (v6 & 0xF00) == 0;
      if ( *(_DWORD *)(a1 + 112) == 1 )
        v7 = 1;
      isCHSPinyinIME_HotKeys_MinusEqual_Used = v7;
      v8 = (v6 & 0xF) == 0;
      if ( *(_DWORD *)(a1 + 112) == 2 )
        v8 = 1;
      isCHSPinyinIME_HotKeys_SquareBracket_Used = v8;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v12[3] = (void *)7;
      v12[2] = 0LL;
      LOWORD(v12[0]) = 0;
      v10[0] = &si128;
      SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
        (__int64)&g_CHSPinyinIMELogicSingleton,
        v10);
      std::wstring::_Tidy(v12, 1, 0LL);
    }
  }
  return (unsigned int)v4;
}
