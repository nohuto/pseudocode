/*
 * XREFs of IpNlpPnpEventCompleteInterface @ 0x1C014EB50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IpNlpPnpEventCompleteInterface(int *a1)
{
  _QWORD *v1; // r8
  __int64 v2; // r9
  int v3; // ecx
  void (__fastcall *v4)(__int64 *); // rax
  __int64 v5; // rbx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  v1 = (_QWORD *)*((_QWORD *)a1 + 2);
  v2 = *((_QWORD *)a1 + 1);
  v3 = *a1;
  v7 = 0LL;
  v8 = 0LL;
  v4 = *(void (__fastcall **)(__int64 *))(v2 + 56);
  v5 = *(_QWORD *)(*v1 + 120LL);
  v6 = v1[13];
  v7 = v2;
  LODWORD(v8) = v3;
  v4(&v6);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 20368), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v5 + 20360) + 16LL));
}
