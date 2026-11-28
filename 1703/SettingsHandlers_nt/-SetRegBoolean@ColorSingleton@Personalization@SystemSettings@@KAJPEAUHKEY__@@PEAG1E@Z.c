/*
 * XREFs of ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z @ 0x18019AF4C
 * Callers:
 *     ?set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18019B0F0 (-set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18019B140 (-set_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_IsColorPrevalenceTitleBar@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18019B160 (-set_IsColorPrevalenceTitleBar@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18019B180 (-set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18019A988 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        char a4)
{
  LSTATUS v4; // eax
  unsigned __int32 v5; // ebx
  HKEY *v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY v9; // [rsp+50h] [rbp+8h] BYREF
  BOOL v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = a1;
  v10 = a4 != 0;
  v4 = SHSetValueW(HKEY_CURRENT_USER, a2, a3, 4u, &v10, 4u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    LODWORD(v9) = 0;
    v7 = &v9;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      (__int64)&SystemSettings::Personalization::g_ColorSingleton,
      (unsigned int **)&v7);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x7D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
