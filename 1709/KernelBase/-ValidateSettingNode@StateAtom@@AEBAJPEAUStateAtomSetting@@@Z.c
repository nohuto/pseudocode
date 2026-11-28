/*
 * XREFs of ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x180038F3C
 * Callers:
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x180038EAC (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 * Callees:
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18003971C (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateAtom::ValidateSettingNode(StateAtom *this, struct StateAtomSetting *a2)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_QWORD *)this + 2) + *((unsigned int *)this + 1);
  if ( v3 - (unsigned __int64)a2 < 0xE )
  {
    v9 = 499LL;
LABEL_11:
    v7 = -2147024887;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070009LL,
      v10);
    return v7;
  }
  v4 = *(unsigned int *)a2;
  v5 = *((unsigned int *)a2 + 2);
  if ( (unsigned __int64)a2 + v4 > v3 )
  {
    v9 = 505LL;
    goto LABEL_11;
  }
  if ( (char *)a2 + 2 * v5 + 12 > (char *)a2 + v4 - 2 )
  {
    v9 = 508LL;
    goto LABEL_11;
  }
  if ( (unsigned int)(v5 - 1) > 0xFE )
  {
    v9 = 511LL;
    goto LABEL_11;
  }
  if ( *((_WORD *)a2 + v5 + 6) )
  {
    v9 = 514LL;
    goto LABEL_11;
  }
  if ( (unsigned int)(v4 - 2 * v5 - 14) > 0x2000 )
  {
    v9 = 517LL;
    goto LABEL_11;
  }
  v6 = SettingsTypeSystem::ValidateType(*((unsigned int *)a2 + 1));
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x208,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v6,
    v10);
  return v7;
}
