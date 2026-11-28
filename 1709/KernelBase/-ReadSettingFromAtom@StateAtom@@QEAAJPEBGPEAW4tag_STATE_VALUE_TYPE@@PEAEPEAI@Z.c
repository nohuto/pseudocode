/*
 * XREFs of ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180039228
 * Callers:
 *     _lambda_7d8a278d59060f49c9001d90806096a2_::operator() @ 0x18003B8AC (_lambda_7d8a278d59060f49c9001d90806096a2_--operator().c)
 * Callees:
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800396A0 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::ReadSettingFromAtom(
        _RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  unsigned int v6; // esi
  unsigned int v7; // ebp
  unsigned __int8 *v8; // r14
  int v11; // eax
  int v12; // r15d
  int v13; // eax
  int v14; // edi
  char *v15; // r14
  int v16; // eax
  unsigned int Ptr_high; // r11d
  unsigned int v18; // edx
  char *Ptr; // rdi
  const unsigned __int16 *v20; // rcx
  char *v21; // rax
  int v22; // r9d
  int v23; // r8d
  int v24; // ecx
  char *v25; // rax
  int v27; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = 0;
  v7 = 0;
  v8 = a4;
  RtlAcquireSRWLockShared(this + 3);
  v11 = SettingValidator::ValidateSettingNameInAtom(a2);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x92,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v11,
      v27);
    goto LABEL_26;
  }
  if ( !a3 )
  {
    v14 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL,
      v27);
    goto LABEL_29;
  }
  v13 = SettingValidator::ValidateSettingNameInAtom(a2);
  v14 = v13;
  v12 = -2147020584;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xBC,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v13,
      v27);
    v25 = 0LL;
  }
  else
  {
    v15 = 0LL;
    v16 = SettingValidator::ValidateSettingNameInAtom(a2);
    v14 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x181,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v16,
        v27);
    }
    else
    {
      Ptr_high = HIDWORD(this->Ptr);
      v18 = 0;
      if ( Ptr_high )
      {
        while ( 1 )
        {
          v20 = a2;
          Ptr = (char *)this[2].Ptr;
          v21 = &Ptr[v18];
          do
          {
            v22 = *(const unsigned __int16 *)((char *)v20 + v21 + 12 - (char *)a2);
            v23 = *v20 - v22;
            if ( v23 )
              break;
            ++v20;
          }
          while ( v22 );
          if ( !v23 )
            break;
          v18 += (*(_DWORD *)v21 + 7) & 0xFFFFFFF8;
          if ( v18 >= Ptr_high )
            goto LABEL_13;
        }
        v15 = &Ptr[v18];
      }
LABEL_13:
      v14 = 0;
    }
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC0,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v14,
        v27);
      v25 = 0LL;
    }
    else
    {
      if ( !v15 )
      {
LABEL_26:
        v14 = v12;
        goto LABEL_25;
      }
      v14 = 0;
      *(_DWORD *)a3 = *((_DWORD *)v15 + 1);
      v24 = *((_DWORD *)v15 + 2);
      v7 = *(_DWORD *)v15 - 2 * v24 - 14;
      v25 = &v15[2 * (v24 + 1) + 12];
    }
    v8 = a4;
  }
  if ( v14 == -2147020584 )
    goto LABEL_26;
  if ( v14 < 0 )
  {
LABEL_29:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x98,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v14,
      v27);
    goto LABEL_25;
  }
  if ( !v8 || *a5 < v7 )
  {
    *a5 = v7;
    v14 = -2147024774;
LABEL_25:
    v6 = v14;
    goto LABEL_23;
  }
  memcpy_0(v8, v25, v7);
  *a5 = v7;
LABEL_23:
  RtlReleaseSRWLockShared(this + 3);
  return v6;
}
