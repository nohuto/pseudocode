/*
 * XREFs of ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x180012628
 * Callers:
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800126E0 (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 * Callees:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x180012538 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SA?BJPEBG@Z @ 0x180012FA0 (-ValidateSettingNameInAtom@SettingValidator@@SA-BJPEBG@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800B81F0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

unsigned int __fastcall StateAtom::ReadSetting(
        StateAtom *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned int *a4,
        const void **a5)
{
  const void **v9; // rbx
  unsigned int result; // eax
  unsigned int Setting; // eax
  unsigned int v12; // r8d
  struct StateAtomSetting *v13; // r8
  int v14; // edx
  unsigned int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateAtomSetting *v17; // [rsp+50h] [rbp+18h] BYREF

  if ( !a3 )
    return 87;
  if ( !a4 )
    return 87;
  v9 = a5;
  if ( !a5 )
    return 87;
  result = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( !result )
  {
    v17 = 0LL;
    Setting = StateAtom::FindSetting(this, a2, &v17);
    if ( Setting )
    {
      return wil::details::in1diag3::Log_Win32(retaddr, (void *)0x101, v12, (const char *)Setting, v15);
    }
    else
    {
      v13 = v17;
      if ( v17 )
      {
        *(_DWORD *)a3 = *((_DWORD *)v17 + 1);
        v14 = *((_DWORD *)v13 + 2);
        *a4 = *(_DWORD *)v13 - 2 * v14 - 14;
        *v9 = (char *)v13 + 2 * (unsigned int)(v14 + 1) + 12;
        return 0;
      }
      else
      {
        return 4312;
      }
    }
  }
  return result;
}
