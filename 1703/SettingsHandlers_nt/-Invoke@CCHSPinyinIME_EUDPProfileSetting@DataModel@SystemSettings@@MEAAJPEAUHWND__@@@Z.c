/*
 * XREFs of ?Invoke@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014FDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *this,
        HWND a2)
{
  __int64 v3; // rdx
  char *v4; // rbx
  unsigned int v5; // ecx
  wchar_t **v6; // rdx
  unsigned __int16 *v7; // rax
  int v8; // r11d
  int v9; // r9d
  __int64 v10; // rcx
  _DWORD *v12[2]; // [rsp+20h] [rbp-58h] BYREF
  __m128i si128; // [rsp+30h] [rbp-48h] BYREF
  void *v14[4]; // [rsp+40h] [rbp-38h] BYREF

  v12[1] = (_DWORD *)-2LL;
  if ( *((_QWORD *)this + 26) )
  {
    v3 = *((_QWORD *)this + 26);
    *(_QWORD *)(*((_QWORD *)this + 40) + 192LL) = v3;
    *(_QWORD *)(*((_QWORD *)this + 40) + 216LL) = v3;
    *(_QWORD *)(*((_QWORD *)this + 40) + 240LL) = v3;
  }
  if ( *((_QWORD *)this + 32) )
  {
    v4 = (char *)*((_QWORD *)this + 32);
    v5 = 0;
    v6 = off_1802D5690;
    do
    {
      v7 = (unsigned __int16 *)v4;
      do
      {
        v8 = *(unsigned __int16 *)((char *)v7 + (char *)*v6 - v4);
        v9 = *v7 - v8;
        if ( v9 )
          break;
        ++v7;
      }
      while ( v8 );
      if ( !v9 )
      {
        *(_DWORD *)(*((_QWORD *)this + 40) + 208LL) = v5;
        *(_DWORD *)(*((_QWORD *)this + 40) + 232LL) = v5;
        *(_DWORD *)(*((_QWORD *)this + 40) + 256LL) = v5;
      }
      ++v5;
      ++v6;
    }
    while ( v5 < 9 );
  }
  if ( *((_QWORD *)this + 29) )
  {
    v10 = *((_QWORD *)this + 29);
    *(_QWORD *)(*((_QWORD *)this + 40) + 200LL) = v10;
    *(_QWORD *)(*((_QWORD *)this + 40) + 224LL) = v10;
    *(_QWORD *)(*((_QWORD *)this + 40) + 248LL) = v10;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v14[3] = (void *)7;
  v14[2] = 0LL;
  LOWORD(v14[0]) = 0;
  v12[0] = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v12);
  std::wstring::_Tidy(v14, 1, 0LL);
  return 0LL;
}
