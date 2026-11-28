/*
 * XREFs of ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1800391C8
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180039398 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1800394F8 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateAtom::DeleteSettingNode(StateAtom *this, struct StateAtomSetting *a2)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // r8
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(_DWORD *)a2 + 7) & 0xFFFFFFF8;
  v4 = *((unsigned int *)this + 1) + *((_QWORD *)this + 2) - v3 - (_QWORD)a2;
  if ( v4 > 0xFFFFFFFF )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x140,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070216LL,
      v6);
    return 2147942934LL;
  }
  else
  {
    memmove(a2, (char *)a2 + v3, (unsigned int)v4);
    *((_DWORD *)this + 1) -= v3;
    return 0LL;
  }
}
