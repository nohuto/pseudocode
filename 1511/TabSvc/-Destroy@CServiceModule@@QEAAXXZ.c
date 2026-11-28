/*
 * XREFs of ?Destroy@CServiceModule@@QEAAXXZ @ 0x18001844C
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18000A8F0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x1800188B0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x1800053D4 (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     _guard_check_icall_nop @ 0x18000B720 (_guard_check_icall_nop.c)
 */

void __fastcall CServiceModule::Destroy(CServiceModule *this)
{
  _QWORD *v2; // rsi
  __int64 v3; // rbp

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
