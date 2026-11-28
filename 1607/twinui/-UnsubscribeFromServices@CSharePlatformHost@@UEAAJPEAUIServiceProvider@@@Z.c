/*
 * XREFs of ?UnsubscribeFromServices@CSharePlatformHost@@UEAAJPEAUIServiceProvider@@@Z @ 0x1804D3EB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSharePlatformHost::UnsubscribeFromServices(CSharePlatformHost *this, struct IServiceProvider *a2)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 11);
  if ( v3 )
  {
    *((_QWORD *)this + 11) = 0LL;
    (*(void (__fastcall **)(__int64, struct IServiceProvider *))(*(_QWORD *)v3 + 16LL))(v3, a2);
  }
  return 0LL;
}
