/*
 * XREFs of ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18006AB3C
 * Callers:
 *     OpenState @ 0x18006AAE0 (OpenState.c)
 * Callees:
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18002D86C (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     GetCurrentPackageFamilyName @ 0x180034150 (GetCurrentPackageFamilyName.c)
 */

__int64 __fastcall StateSpace::Create(struct StateSpace **a1)
{
  LONG CurrentPackageFamilyName; // eax
  unsigned int v3; // ebx
  WCHAR *Heap; // rdi
  unsigned int *v5; // r9
  UINT32 packageFamilyNameLength; // [rsp+38h] [rbp+10h] BYREF

  packageFamilyNameLength = 0;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, 0LL);
  v3 = CurrentPackageFamilyName;
  if ( CurrentPackageFamilyName == 122 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (packageFamilyNameLength + 1));
    v3 = GetCurrentPackageFamilyName(&packageFamilyNameLength, Heap);
    if ( !v3 )
      v3 = StateSpace::Create((Common::Security *)0xFFFFFFFFFFFFFFFCLL, Heap, a1, v5);
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  else if ( !CurrentPackageFamilyName )
  {
    return 1359;
  }
  return v3;
}
