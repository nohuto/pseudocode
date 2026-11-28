/*
 * XREFs of ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x180030680
 * Callers:
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18002FFD8 (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 * Callees:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800305F0 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SA?BJPEBG@Z @ 0x1800307C8 (-ValidateSettingNameInAtom@SettingValidator@@SA-BJPEBG@Z.c)
 */

__int64 __fastcall StateAtom::ReadSetting(
        StateAtom *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned int *a4,
        const void **a5)
{
  const void **v9; // rbx
  __int64 result; // rax
  struct StateAtomSetting *v11; // r8
  int v12; // edx
  struct StateAtomSetting *v13; // [rsp+50h] [rbp+18h] BYREF

  if ( !a3 )
    return 87LL;
  if ( !a4 )
    return 87LL;
  v9 = a5;
  if ( !a5 )
    return 87LL;
  result = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( !(_DWORD)result )
  {
    v13 = 0LL;
    result = StateAtom::FindSetting(this, a2, &v13);
    if ( !(_DWORD)result )
    {
      v11 = v13;
      if ( v13 )
      {
        *(_DWORD *)a3 = *((_DWORD *)v13 + 1);
        v12 = *((_DWORD *)v11 + 2);
        *a4 = *(_DWORD *)v11 - 2 * v12 - 14;
        *v9 = (char *)v11 + 2 * (unsigned int)(v12 + 1) + 12;
        return 0LL;
      }
      else
      {
        return 4312LL;
      }
    }
  }
  return result;
}
