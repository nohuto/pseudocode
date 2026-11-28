/*
 * XREFs of Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1C01A2F78
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock @ 0x1C01A2A38 (Fl8pPCFSerializedControlUnderLock.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     FL_HTONS @ 0x1C01A2928 (FL_HTONS.c)
 *     Fl8pPCFSetARPFilter @ 0x1C01A2C48 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C01A2DBC (Fl8pPCFSetUDPFilter.c)
 *     FlpPCFClearFilter @ 0x1C01A4480 (FlpPCFClearFilter.c)
 *     FlpPCFLogEvent @ 0x1C01A4540 (FlpPCFLogEvent.c)
 */

void __fastcall Fl8pPCFUpdateIpv4AddressTriggeredFilters(__int64 a1)
{
  _DWORD *v1; // rdi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r8
  char *v6; // rsi
  _DWORD *v7; // rdi
  unsigned __int16 v8; // ax
  __int64 v9; // [rsp+30h] [rbp-10h] BYREF
  __int64 v10; // [rsp+38h] [rbp-8h]
  int v11; // [rsp+60h] [rbp+20h] BYREF
  PVOID P; // [rsp+68h] [rbp+28h] BYREF

  v1 = *(_DWORD **)(a1 + 864);
  P = 0LL;
  v3 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 72);
  v11 = 0;
  v9 = 0LL;
  v10 = 0LL;
  if ( ExAcquireRundownProtectionCacheAwareEx(v3, 1u) )
  {
    v9 = *(_QWORD *)(a1 + 200);
    v4 = *(_QWORD *)(a1 + 32);
    LODWORD(v10) = 1;
    if ( (*(int (__fastcall **)(__int64 *, PVOID *, int *))(*(_QWORD *)(*(_QWORD *)(v4 + 304) + 8LL) + 160LL))(
           &v9,
           &P,
           &v11) >= 0 )
    {
      if ( *(_DWORD *)P == 1 )
      {
        v6 = (char *)P;
        if ( !*v1 )
          goto LABEL_13;
        if ( *(_DWORD *)((char *)P + 14) != v1[1] )
        {
          LOBYTE(v5) = 1;
          FlpPCFClearFilter(a1, v1, v5);
        }
        if ( !*v1 )
        {
LABEL_13:
          v1[1] = *(_DWORD *)(v6 + 14);
          Fl8pPCFSetARPFilter(a1, *(_DWORD *)(v6 + 14), v5, v1);
        }
      }
      else
      {
        if ( *v1 )
          FlpPCFClearFilter(a1, v1, 0LL);
        if ( *(int *)P > 1 && !*(_BYTE *)(a1 + 860) )
        {
          *(_BYTE *)(a1 + 860) = 1;
          FlpPCFLogEvent(a1, 2147487941LL, 0LL, 0LL);
        }
      }
      if ( *(_DWORD *)P )
      {
        v7 = v1 + 4;
        if ( !*v7 )
        {
          v8 = FL_HTONS(137);
          Fl8pPCFSetUDPFilter(a1, 1, 2, v8, 500, v7);
        }
      }
      else if ( v1[4] )
      {
        FlpPCFClearFilter(a1, v1 + 4, 0LL);
      }
    }
    if ( P )
      ExFreePoolWithTag(P, 0);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
  }
}
