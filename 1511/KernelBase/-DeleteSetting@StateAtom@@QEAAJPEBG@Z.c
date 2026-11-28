/*
 * XREFs of ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1800B8510
 * Callers:
 *     DeleteStateAtomValue @ 0x1800B6F60 (DeleteStateAtomValue.c)
 * Callees:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800305F0 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SA?BJPEBG@Z @ 0x1800307C8 (-ValidateSettingNameInAtom@SettingValidator@@SA-BJPEBG@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1800B8594 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 */

ULONG __fastcall StateAtom::DeleteSetting(_RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  ULONG result; // eax
  int Setting; // edi
  struct StateAtomSetting *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  result = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( !result )
  {
    RtlAcquireSRWLockExclusive(this + 3);
    Setting = StateAtom::FindSetting((StateAtom *)this, a2, &v6);
    if ( !Setting )
    {
      if ( v6 )
        Setting = StateAtom::DeleteSettingNode((StateAtom *)this, v6);
      else
        Setting = 4312;
    }
    RtlReleaseSRWLockExclusive(this + 3);
    return Setting;
  }
  return result;
}
