/*
 * XREFs of ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18000B4D4
 * Callers:
 *     OpenState @ 0x18000B3F0 (OpenState.c)
 * Callees:
 *     GetCurrentPackageFamilyName @ 0x18000D7B0 (GetCurrentPackageFamilyName.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18000FA38 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 */

__int64 __fastcall StateSpace::Create(struct StateSpace **a1)
{
  LONG CurrentPackageFamilyName; // eax
  unsigned int v3; // ebx
  WCHAR *Heap; // rdi
  UINT32 packageFamilyNameLength; // [rsp+38h] [rbp+10h] BYREF

  packageFamilyNameLength = 0;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, 0LL);
  v3 = CurrentPackageFamilyName;
  if ( CurrentPackageFamilyName == 122 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (packageFamilyNameLength + 1));
    v3 = GetCurrentPackageFamilyName(&packageFamilyNameLength, Heap);
    if ( !v3 )
      v3 = StateSpace::Create((void *)0xFFFFFFFFFFFFFFFCLL, Heap, a1);
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  else if ( !CurrentPackageFamilyName )
  {
    return 1359;
  }
  return v3;
}
