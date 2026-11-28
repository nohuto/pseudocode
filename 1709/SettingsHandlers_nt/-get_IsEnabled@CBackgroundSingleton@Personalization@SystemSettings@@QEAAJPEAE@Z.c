/*
 * XREFs of ?get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18016D05C
 * Callers:
 *     ?get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18014AC90 (-get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18014B0B0 (-get_IsEnabled@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?get_IsDisabledByPolicy@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18016D02C (-get_IsDisabledByPolicy@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::get_IsEnabled(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        bool *a2)
{
  __int64 result; // rax
  SystemSettings::Personalization::CBackgroundSingleton *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  LOBYTE(v4) = 0;
  result = SystemSettings::Personalization::CBackgroundSingleton::get_IsDisabledByPolicy(this, (char *)&v4);
  *a2 = (_BYTE)v4 == 0;
  return result;
}
