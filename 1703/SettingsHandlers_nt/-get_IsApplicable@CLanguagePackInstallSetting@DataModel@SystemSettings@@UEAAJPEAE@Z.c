/*
 * XREFs of ?get_IsApplicable@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180163460
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x1801675F8 (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguagePackInstallSetting *this,
        unsigned __int8 *a2)
{
  unsigned int v4; // r8d
  bool v5; // al
  const unsigned __int16 *v6; // rdx
  int DisplayLanguageState; // eax
  int v8; // edx
  unsigned __int8 v9; // al
  int v11; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v5 = *((_BYTE *)this + 272) != 0;
  *a2 = v5;
  if ( v5 )
  {
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 30);
    v11 = 20;
    DisplayLanguageState = CLanguageDescriptionLogic::GetDisplayLanguageState(
                             qword_180406448,
                             v6,
                             (enum DISPLAY_LANGUAGE_STATE *)&v11);
    v8 = v11;
    v4 = DisplayLanguageState;
    if ( DisplayLanguageState >= 0 )
    {
      if ( (unsigned int)(v11 - 6) <= 2 || *((_BYTE *)this + 268) || (v9 = 0, *((_BYTE *)this + 269)) )
        v9 = 1;
      *a2 = v9;
    }
    *((_BYTE *)this + 270) = v8 == 2;
  }
  return v4;
}
