/*
 * XREFs of ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x1800301EC
 * Callers:
 *     QueryStateAtomValueInfo @ 0x18002EC00 (QueryStateAtomValueInfo.c)
 * Callees:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800305F0 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SA?BJPEBG@Z @ 0x1800307C8 (-ValidateSettingNameInAtom@SettingValidator@@SA-BJPEBG@Z.c)
 */

__int64 __fastcall StateAtom::GetSettingInfo(
        _RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3)
{
  __int64 result; // rax
  unsigned int Setting; // edi
  struct StateAtomSetting *v8; // [rsp+48h] [rbp+20h] BYREF

  result = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( !(_DWORD)result )
  {
    v8 = 0LL;
    RtlAcquireSRWLockShared(this + 3);
    Setting = StateAtom::FindSetting((StateAtom *)this, a2, &v8);
    if ( !Setting )
    {
      if ( v8 )
        *(_DWORD *)a3 = *((_DWORD *)v8 + 1);
      else
        Setting = 4312;
    }
    RtlReleaseSRWLockShared(this + 3);
    return Setting;
  }
  return result;
}
