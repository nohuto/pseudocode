/*
 * XREFs of IpFlcPnpEvent @ 0x1C00AB9C0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008AC64 (IppNotifyInterfaceChangeToNlClients.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IpFlcPnpEvent(_QWORD *a1)
{
  int *v2; // rcx
  _BYTE *v3; // r8
  int v4; // edx
  __int64 v5; // rbx
  __int64 v7; // r8
  unsigned int v8; // esi
  int v9; // edx
  _QWORD v10[7]; // [rsp+20h] [rbp-38h] BYREF

  LODWORD(v10[0]) = 0;
  memset(&v10[1], 0, 0x20uLL);
  v2 = (int *)a1[1];
  v3 = (_BYTE *)a1[2];
  v4 = *v2;
  if ( *v2 == 10 )
  {
    v9 = 4;
LABEL_15:
    IppNotifyInterfaceChangeToNlClients(a1[2], v9);
    return 0LL;
  }
  if ( v4 == 11 )
  {
    v9 = 5;
    goto LABEL_15;
  }
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 120LL);
  if ( !v4 )
    v3[80] = **((_DWORD **)v2 + 1) != 1;
  if ( *(_DWORD *)(v5 + 24) || !*(_QWORD *)(v5 + 20360) || RoReferenceEx((volatile signed __int32 *)(v5 + 20368)) != 1 )
    return 0LL;
  *(_QWORD *)(a1[1] + 56LL) = *a1;
  LODWORD(v10[0]) = *(_DWORD *)(v5 + 24);
  v10[1] = *(_QWORD *)(v7 + 16);
  v10[2] = a1[3];
  v10[3] = a1[1];
  v10[4] = v7;
  v8 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v5 + 20360) + 8LL) + 8LL))(v10);
  if ( v8 != 259 && _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 20368), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v5 + 20360) + 16LL));
  return v8;
}
