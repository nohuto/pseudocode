/*
 * XREFs of IppValidatePathUnderLock @ 0x1C016C444
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C0030870 (IpNlpSuspectPathReachability.c)
 *     IppValidatePath @ 0x1C016C3F8 (IppValidatePath.c)
 * Callees:
 *     IppSetNextHopInPathUnderLock @ 0x1C00041DC (IppSetNextHopInPathUnderLock.c)
 *     IppGetScopeId @ 0x1C00047E0 (IppGetScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAndSource @ 0x1C00A1540 (IppFindNextHopAndSource.c)
 */

char __fastcall IppValidatePathUnderLock(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  IN6_ADDR *v4; // rbp
  __int64 v5; // rsi
  __int64 v6; // r14
  int v7; // edi
  int ScopeId; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+80h] [rbp+8h] BYREF
  __int64 v15; // [rsp+88h] [rbp+10h] BYREF
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  v15 = a2;
  v2 = *(_QWORD *)a1;
  v4 = *(IN6_ADDR **)(a1 + 16);
  LODWORD(v15) = 0;
  v16 = 0LL;
  v5 = *(_QWORD *)(v2 + 8);
  v14 = 0LL;
  v6 = *(_QWORD *)v5;
  v7 = *(_DWORD *)(*(_QWORD *)v5 + 20LL);
  ScopeId = IppGetScopeId(v5, (__int64)v4);
  v9 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 8) = ScopeId;
  if ( *(int *)(v9 + 104) >= 3 )
  {
    IppFindNextHopAndSource(v6, v5, v4, ScopeId, v9, v13, &v16, &v17, &v14, &v15);
    if ( v17 )
      IppDereferenceLocalAddress(v17);
    v10 = v14;
    *(_DWORD *)(a1 + 40) ^= ((unsigned __int8)v15 ^ (unsigned __int8)*(_DWORD *)(a1 + 40)) & 7;
    v11 = v16;
  }
  else
  {
    *(_BYTE *)(a1 + 40) |= 1u;
    v10 = 0LL;
    v11 = 0LL;
  }
  return IppSetNextHopInPathUnderLock(a1, v11, v10, v7);
}
