/*
 * XREFs of IpFlcPnpEvent @ 0x1C00AE2B0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00A5A1C (IppNotifyInterfaceChangeToNlClients.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IpFlcPnpEvent(_QWORD *a1)
{
  int *v2; // rdx
  _BYTE *v3; // r8
  int v4; // eax
  _DWORD *v5; // rcx
  __int64 v6; // rbx
  __int64 v8; // r8
  unsigned int v9; // esi
  int v10; // edx
  _QWORD v11[7]; // [rsp+20h] [rbp-38h] BYREF

  LODWORD(v11[0]) = 0;
  memset(&v11[1], 0, 0x20uLL);
  v2 = (int *)a1[1];
  v3 = (_BYTE *)a1[2];
  v4 = *v2;
  if ( *v2 == 10 )
  {
    v10 = 4;
LABEL_16:
    IppNotifyInterfaceChangeToNlClients(a1[2], v10);
    return 0LL;
  }
  if ( v4 == 11 )
  {
    v10 = 5;
    goto LABEL_16;
  }
  v5 = *(_DWORD **)v3;
  v6 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( !v4 )
    v3[80] = **((_DWORD **)v2 + 1) != 1;
  if ( *(_DWORD *)(v6 + 24)
    || !*(_QWORD *)(v6 + 20376)
    || *v5 != 1
    || RoReferenceEx((volatile signed __int32 *)(v6 + 20384)) != 1 )
  {
    return 0LL;
  }
  *(_QWORD *)(a1[1] + 56LL) = *a1;
  LODWORD(v11[0]) = *(_DWORD *)(v6 + 24);
  v11[1] = *(_QWORD *)(v8 + 16);
  v11[2] = a1[3];
  v11[3] = a1[1];
  v11[4] = v8;
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v6 + 20376) + 8LL) + 8LL))(v11);
  if ( v9 != 259 && _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 20384), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v6 + 20376) + 16LL));
  return v9;
}
