/*
 * XREFs of IppValidatePathUnderLock @ 0x1C00519D8
 * Callers:
 *     IpNlpQueryPathInfomation @ 0x1C0040B70 (IpNlpQueryPathInfomation.c)
 *     IpNlpSuspectPathReachability @ 0x1C004B910 (IpNlpSuspectPathReachability.c)
 *     IppValidatePaths @ 0x1C00B7350 (IppValidatePaths.c)
 *     IppValidatePath @ 0x1C0163B08 (IppValidatePath.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0051B14 (IppSetNextHopInPathUnderLock.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0054960 (IppFindNextHopAndSourceAtDpc.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00771D4 (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppValidatePathUnderLock(__int64 *a1)
{
  __int64 v2; // r12
  __int64 *v3; // r14
  __int64 result; // rax
  __int64 v5; // r13
  unsigned int v6; // r15d
  char v7; // al
  int InterfaceScopeZoneInline; // ebx
  __int64 v9; // rax
  int v10; // r9d
  int v11; // r10d
  int v12; // ebx
  KIRQL v13; // di
  __int64 v14; // [rsp+50h] [rbp-18h]
  __int64 v15; // [rsp+C8h] [rbp+60h]

  v2 = a1[2];
  v3 = *(__int64 **)(*a1 + 8);
  result = 0LL;
  v5 = *v3;
  if ( (a1[5] & 8) == 0 )
  {
    v6 = *(_DWORD *)(v5 + 20);
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v5 + 40) + 168LL))(v2);
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v3, v7 & 0xF);
    v15 = *a1;
    v9 = *a1;
    v12 = v11 ^ v10 & (v11 ^ InterfaceScopeZoneInline);
    *((_DWORD *)a1 + 2) = v12;
    if ( *(int *)(v9 + 104) < 3 )
    {
      *((_BYTE *)a1 + 40) |= 1u;
    }
    else
    {
      v13 = KfRaiseIrql(2u);
      IppFindNextHopAndSourceAtDpc(v5, (_DWORD)v3, v2, v12, v15);
      KeLowerIrql(v13);
      if ( v14 )
        IppDereferenceLocalAddress(v14);
      *((_DWORD *)a1 + 10) ^= a1[5] & 0xF;
    }
    return IppSetNextHopInPathUnderLock(a1, 0LL, 0LL, v6);
  }
  return result;
}
