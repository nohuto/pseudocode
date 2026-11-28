/*
 * XREFs of ?Destroy@CServiceModule@@QEAAXXZ @ 0x180017EDC
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18000AAC0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x180018310 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x1800050E4 (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000BC10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CServiceModule::Destroy(CServiceModule *this)
{
  _QWORD *v2; // rdi
  __int64 v3; // rsi

  v2 = (_QWORD *)((char *)this + 544);
  v3 = 3LL;
  do
  {
    if ( *v2 )
      (**(void (__fastcall ***)(_QWORD, __int64))*v2)(*v2, 1LL);
    ++v2;
    --v3;
  }
  while ( v3 );
  *(_QWORD *)this = 0LL;
  if ( *((_QWORD *)this + 1) )
    CServiceModule::SetServiceStatusHelper(this, 1);
}
