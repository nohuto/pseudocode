/*
 * XREFs of ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x1800395A4
 * Callers:
 *     QueryStateAtomValueInfo @ 0x180035BD0 (QueryStateAtomValueInfo.c)
 * Callees:
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800396A0 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateAtom::GetSettingInfo(
        _RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  char *v8; // rsi
  int v9; // eax
  int v10; // edi
  unsigned int Ptr_high; // r10d
  unsigned int v12; // edx
  char *Ptr; // rdi
  const unsigned __int16 *v14; // rcx
  char *v15; // rax
  int v16; // r9d
  int v17; // r8d
  int v19; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = SettingValidator::ValidateSettingNameInAtom(a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x166,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v6,
      v19);
    return v7;
  }
  else
  {
    v8 = 0LL;
    RtlAcquireSRWLockShared(this + 3);
    v9 = SettingValidator::ValidateSettingNameInAtom(a2);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x181,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v9,
        v19);
    }
    else
    {
      Ptr_high = HIDWORD(this->Ptr);
      v12 = 0;
      if ( Ptr_high )
      {
        while ( 1 )
        {
          v14 = a2;
          Ptr = (char *)this[2].Ptr;
          v15 = &Ptr[v12];
          do
          {
            v16 = *(const unsigned __int16 *)((char *)v14 + v15 + 12 - (char *)a2);
            v17 = *v14 - v16;
            if ( v17 )
              break;
            ++v14;
          }
          while ( v16 );
          if ( !v17 )
            break;
          v12 += (*(_DWORD *)v15 + 7) & 0xFFFFFFF8;
          if ( v12 >= Ptr_high )
            goto LABEL_11;
        }
        v8 = &Ptr[v12];
      }
LABEL_11:
      v10 = 0;
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x16C,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v10,
        v19);
    }
    else if ( v8 )
    {
      v10 = 0;
      *(_DWORD *)a3 = *((_DWORD *)v8 + 1);
    }
    else
    {
      v10 = -2147020584;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16D,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x800710D8LL,
        v19);
    }
    RtlReleaseSRWLockShared(this + 3);
    return (unsigned int)v10;
  }
}
