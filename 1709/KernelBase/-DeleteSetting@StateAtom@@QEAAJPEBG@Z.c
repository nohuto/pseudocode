/*
 * XREFs of ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1800394F8
 * Callers:
 *     DeleteStateAtomValue @ 0x1800723B0 (DeleteStateAtomValue.c)
 * Callees:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x180039130 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1800391C8 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800396A0 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateAtom::DeleteSetting(_RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int Setting; // eax
  unsigned int v7; // edi
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateAtomSetting *v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = 0LL;
  v4 = SettingValidator::ValidateSettingNameInAtom(a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    RtlAcquireSRWLockExclusive(this + 3);
    Setting = StateAtom::FindSetting((StateAtom *)this, a2, &v12);
    v7 = Setting;
    if ( Setting < 0 )
    {
      v9 = 301LL;
    }
    else
    {
      if ( !v12 )
      {
        v7 = -2147020584;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12E,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)0x800710D8LL,
          v10);
        goto LABEL_6;
      }
      Setting = StateAtom::DeleteSettingNode((StateAtom *)this, v12);
      v7 = Setting;
      if ( Setting >= 0 )
      {
        v7 = 0;
LABEL_6:
        RtlReleaseSRWLockExclusive(this + 3);
        return v7;
      }
      v9 = 304LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)Setting,
      v10);
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x129,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v4,
    v10);
  return v5;
}
