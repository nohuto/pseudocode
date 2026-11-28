/*
 * XREFs of EQoSHkeAcquireQoS @ 0x1C0207E30
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C01583A8 (ExFreeToNPagedLookasideList.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C01596D8 (EQoSPolicyFindUrlMatch.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C0207C60 (EQoSAllocateHkeUrlSearch.c)
 */

__int64 __fastcall EQoSHkeAcquireQoS(__int64 a1, __int64 a2, int a3, void *a4, char a5, __int64 *a6, __int64 *a7)
{
  __int64 *v7; // rsi
  __int64 *v8; // rdi
  int v9; // ebx
  __int64 UrlMatch; // rax
  _BYTE v12[48]; // [rsp+30h] [rbp-48h] BYREF
  PVOID Entry; // [rsp+60h] [rbp-18h]

  v7 = a6;
  v8 = a7;
  LOBYTE(a6) = 0;
  *v7 = 0LL;
  *v8 = 0LL;
  if ( (EQoSPolicyUseNLA != 1 || a3 == 2 || a3 == -1) && a4 )
  {
    v9 = EQoSAllocateHkeUrlSearch(a1, a4, a2, (__int64)v12, &a6);
    if ( v9 >= 0 )
    {
      UrlMatch = EQoSPolicyFindUrlMatch((__int64)v12, v7);
      if ( UrlMatch )
      {
        if ( a5 )
          _InterlockedIncrement(&EQoSPolicyUrlApplicationCollisions);
        *v8 = UrlMatch;
      }
      else
      {
        v9 = -1073741275;
      }
      if ( (_BYTE)a6 == 1 )
        ExFreeToNPagedLookasideList(&EQoSHkeAcquireQoSParametersLookaside, Entry);
      else
        ExFreePoolWithTag(Entry, 0x70485145u);
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v9;
}
