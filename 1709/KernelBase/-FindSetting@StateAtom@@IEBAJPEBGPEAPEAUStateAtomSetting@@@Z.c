/*
 * XREFs of ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x180039130
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180039398 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1800394F8 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800396A0 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateAtom::FindSetting(StateAtom *this, const unsigned __int16 *a2, struct StateAtomSetting **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // r9d
  unsigned int v9; // ecx
  const unsigned __int16 *v10; // rdx
  struct StateAtomSetting *v11; // rax
  int v12; // r10d
  int v13; // r8d
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = SettingValidator::ValidateSettingNameInAtom(a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x181,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v6,
      v15);
    return v7;
  }
  else
  {
    v8 = *((_DWORD *)this + 1);
    v9 = 0;
    *a3 = 0LL;
    if ( v8 )
    {
      while ( 1 )
      {
        v10 = a2;
        v11 = (struct StateAtomSetting *)(*((_QWORD *)this + 2) + v9);
        do
        {
          v12 = *(const unsigned __int16 *)((char *)v10
                                          + (struct StateAtomSetting *)((char *)v11 + 12)
                                          - (struct StateAtomSetting *)a2);
          v13 = *v10 - v12;
          if ( v13 )
            break;
          ++v10;
        }
        while ( v12 );
        if ( !v13 )
          break;
        v9 += (*(_DWORD *)v11 + 7) & 0xFFFFFFF8;
        if ( v9 >= v8 )
          return 0LL;
      }
      *a3 = v11;
    }
    return 0LL;
  }
}
