/*
 * XREFs of ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x180038EAC
 * Callers:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180061564 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x180038F3C (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateAtom::ValidateSettingNodes(_RTL_SRWLOCK *this)
{
  unsigned int v2; // ebp
  struct StateAtomSetting *v3; // r14
  int v4; // eax
  unsigned int v5; // edi
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  RtlAcquireSRWLockShared(this + 3);
  if ( HIDWORD(this->Ptr) > 0x10000 )
  {
    v5 = -2147024887;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x219,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070009LL,
      v7);
  }
  else if ( HIDWORD(this->Ptr) )
  {
    while ( 1 )
    {
      v3 = (struct StateAtomSetting *)((char *)this[2].Ptr + v2);
      v4 = StateAtom::ValidateSettingNode((StateAtom *)this, v3);
      v5 = v4;
      if ( v4 < 0 )
        break;
      v2 += (*(_DWORD *)v3 + 7) & 0xFFFFFFF8;
      if ( v2 >= HIDWORD(this->Ptr) )
        goto LABEL_5;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x21E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v4,
      v7);
  }
  else
  {
LABEL_5:
    v5 = 0;
  }
  RtlReleaseSRWLockShared(this + 3);
  return v5;
}
