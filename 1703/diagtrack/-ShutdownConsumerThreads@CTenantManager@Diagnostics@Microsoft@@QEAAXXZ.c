/*
 * XREFs of ?ShutdownConsumerThreads@CTenantManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180160E1C
 * Callers:
 *     ?UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5710 (-UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::CTenantManager::ShutdownConsumerThreads(__int64 ***this)
{
  __int64 **v1; // rdi
  __int64 *v2; // rbx
  __int64 *v3; // rax
  __int64 *i; // rax

  v1 = *this;
  v2 = **this;
  while ( v2 != (__int64 *)v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2[8] + 56LL))(v2[8]);
    if ( !*((_BYTE *)v2 + 25) )
    {
      v3 = (__int64 *)v2[2];
      if ( *((_BYTE *)v3 + 25) )
      {
        for ( i = (__int64 *)v2[1]; !*((_BYTE *)i + 25) && v2 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v2 = i;
        v2 = i;
      }
      else
      {
        do
        {
          v2 = v3;
          v3 = (__int64 *)*v3;
        }
        while ( !*((_BYTE *)v3 + 25) );
      }
    }
  }
}
