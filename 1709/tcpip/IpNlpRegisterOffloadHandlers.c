/*
 * XREFs of IpNlpRegisterOffloadHandlers @ 0x1C0007AC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpNlpRegisterOffloadHandlers(__int64 a1)
{
  unsigned int v1; // r10d
  unsigned int (__fastcall *v2)(_QWORD); // rax

  v1 = -1073741637;
  v2 = *(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL) + 192LL);
  if ( v2 )
    return v2(*(_QWORD *)(a1 + 104));
  return v1;
}
