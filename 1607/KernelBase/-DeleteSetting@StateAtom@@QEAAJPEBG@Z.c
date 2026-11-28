/*
 * XREFs of ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1800128F4
 * Callers:
 *     DeleteStateAtomValue @ 0x180070470 (DeleteStateAtomValue.c)
 * Callees:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x180012538 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1800125C8 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SA?BJPEBG@Z @ 0x180012FA0 (-ValidateSettingNameInAtom@SettingValidator@@SA-BJPEBG@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800B81F0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

__int64 __fastcall StateAtom::DeleteSetting(_RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  __int64 result; // rax
  _RTL_SRWLOCK *v5; // rbx
  unsigned int Setting; // eax
  unsigned int v7; // r8d
  unsigned int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateAtomSetting *v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = 0LL;
  result = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( !(_DWORD)result )
  {
    v5 = this + 3;
    RtlAcquireSRWLockExclusive(this + 3);
    Setting = StateAtom::FindSetting((StateAtom *)this, a2, &v12);
    if ( Setting )
    {
      v8 = wil::details::in1diag3::Log_Win32(retaddr, (void *)0x178, v7, (const char *)Setting, v10);
    }
    else
    {
      if ( !v12 )
      {
        v9 = 4312;
        goto LABEL_6;
      }
      v8 = StateAtom::DeleteSettingNode((StateAtom *)this, v12);
    }
    v9 = v8;
LABEL_6:
    RtlReleaseSRWLockExclusive(v5);
    return v9;
  }
  return result;
}
