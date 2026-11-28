/*
 * XREFs of ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x180067FF0
 * Callers:
 *     OpenState @ 0x180067F70 (OpenState.c)
 * Callees:
 *     GetCurrentPackageFamilyName @ 0x180052E80 (GetCurrentPackageFamilyName.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1800681D4 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 */

__int64 __fastcall StateSpace::Create(struct StateSpace **a1)
{
  unsigned int CurrentPackageFamilyName; // eax
  PVOID Heap; // rax
  const unsigned __int16 *v4; // rbx
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 packageFamilyNameLength; // [rsp+38h] [rbp+10h] BYREF
  PVOID P; // [rsp+40h] [rbp+18h]

  packageFamilyNameLength = 0;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, 0LL);
  if ( CurrentPackageFamilyName == 122 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (packageFamilyNameLength + 1));
    P = Heap;
    v4 = (const unsigned __int16 *)Heap;
    if ( Heap )
    {
      v5 = GetCurrentPackageFamilyName(&packageFamilyNameLength, (PWSTR)Heap);
      if ( v5 )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x70,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)v5);
      }
      else
      {
        v6 = StateSpace::Create((void *)0xFFFFFFFFFFFFFFFCLL, v4, a1);
        v7 = v6;
        if ( v6 < 0 )
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x73,
            (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)(unsigned int)v6);
        else
          v7 = 0;
      }
    }
    else
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL);
    }
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    return v7;
  }
  else
  {
    if ( CurrentPackageFamilyName )
    {
      v9 = CurrentPackageFamilyName;
      v10 = 107LL;
    }
    else
    {
      v9 = 1359LL;
      v10 = 105LL;
    }
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v10,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v9);
  }
}
