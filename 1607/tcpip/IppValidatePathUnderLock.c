/*
 * XREFs of IppValidatePathUnderLock @ 0x1C005D1D8
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C0021A30 (IpNlpSuspectPathReachability.c)
 *     IpNlpQueryPathInfomation @ 0x1C0059A20 (IpNlpQueryPathInfomation.c)
 *     IppValidatePaths @ 0x1C00B2ED0 (IppValidatePaths.c)
 *     IppValidatePath @ 0x1C0161470 (IppValidatePath.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C005C34C (IppFindNextHopAndSourceAtDpc.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C005D2E8 (IppSetNextHopInPathUnderLock.c)
 *     IppGetScopeId @ 0x1C005D3EC (IppGetScopeId.c)
 */

__int64 __fastcall IppValidatePathUnderLock(__int64 a1, __int64 a2)
{
  IN6_ADDR *v3; // r15
  unsigned int *v4; // r14
  __int64 result; // rax
  bool v6; // zf
  __int64 v7; // r13
  unsigned int v8; // ebp
  int ScopeId; // eax
  __int64 v10; // r12
  int v11; // ebx
  KIRQL v12; // di
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // [rsp+28h] [rbp-70h]
  __int64 v16; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+20h] BYREF

  v17 = a2;
  v3 = *(IN6_ADDR **)(a1 + 16);
  v4 = *(unsigned int **)(*(_QWORD *)a1 + 8LL);
  result = 0LL;
  v6 = (*(_BYTE *)(a1 + 40) & 8) == 0;
  LODWORD(v17) = 0;
  v18 = 0LL;
  v7 = *(_QWORD *)v4;
  v16 = 0LL;
  if ( v6 )
  {
    v8 = *(_DWORD *)(v7 + 20);
    ScopeId = IppGetScopeId(v4, v3);
    v10 = *(_QWORD *)a1;
    v11 = ScopeId;
    *(_DWORD *)(a1 + 8) = ScopeId;
    if ( *(int *)(v10 + 104) < 3 )
    {
      *(_BYTE *)(a1 + 40) |= 1u;
      v13 = 0LL;
      v14 = 0LL;
    }
    else
    {
      v12 = KfRaiseIrql(2u);
      IppFindNextHopAndSourceAtDpc(v7, v4, v3, v11, v10, v15, &v18, (__int64)&v19, &v16, &v17);
      KeLowerIrql(v12);
      if ( v19 )
        IppDereferenceLocalAddress(v19);
      v13 = v16;
      *(_DWORD *)(a1 + 40) ^= ((unsigned __int8)v17 ^ (unsigned __int8)*(_DWORD *)(a1 + 40)) & 0xF;
      v14 = v18;
    }
    return IppSetNextHopInPathUnderLock(a1, v14, v13, v8);
  }
  return result;
}
