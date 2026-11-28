/*
 * XREFs of ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x18001905C
 * Callers:
 *     QueryStateAtomValueInfo @ 0x1800179E0 (QueryStateAtomValueInfo.c)
 * Callees:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800194D4 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SA?BJPEBG@Z @ 0x180019670 (-ValidateSettingNameInAtom@SettingValidator@@SA-BJPEBG@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800C92E0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

__int64 __fastcall StateAtom::GetSettingInfo(
        _RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3)
{
  __int64 result; // rax
  unsigned int v7; // edi
  unsigned int Setting; // eax
  unsigned int v9; // r8d
  unsigned int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateAtomSetting *v12; // [rsp+58h] [rbp+20h] BYREF

  result = SettingValidator::ValidateSettingNameInAtom(a2);
  v7 = 0;
  if ( !(_DWORD)result )
  {
    v12 = 0LL;
    RtlAcquireSRWLockShared(this + 3);
    Setting = StateAtom::FindSetting((StateAtom *)this, a2, &v12);
    if ( Setting )
    {
      v7 = wil::details::in1diag3::Log_Win32(retaddr, (void *)0x1C2, v9, (const char *)Setting, v10);
    }
    else if ( v12 )
    {
      *(_DWORD *)a3 = *((_DWORD *)v12 + 1);
    }
    else
    {
      v7 = 4312;
    }
    RtlReleaseSRWLockShared(this + 3);
    return v7;
  }
  return result;
}
