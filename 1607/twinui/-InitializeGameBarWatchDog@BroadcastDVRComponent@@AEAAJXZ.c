/*
 * XREFs of ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x180091684
 * Callers:
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800942E0 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::InitializeGameBarWatchDog(BroadcastDVRComponent *this)
{
  char *v1; // rsi
  char *v3; // rdi
  char *v4; // rbx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 360;
  if ( *((_QWORD *)this + 45) )
    return 2147549183LL;
  v3 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    *(_QWORD *)v3 = &GameBarWatchDog::`vftable';
    InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v3 + 8), 0, 0);
    *((_QWORD *)v3 + 6) = 0LL;
    *((_QWORD *)v3 + 7) = 0LL;
    *((_DWORD *)v3 + 16) = 0;
    *((_QWORD *)v3 + 9) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = v3;
  if ( v1 == &v9 )
    goto LABEL_9;
  v5 = *(void (__fastcall ****)(_QWORD, __int64))v1;
  v4 = 0LL;
  if ( v3 != *(char **)v1 )
  {
    if ( v5 )
      (**v5)(v5, 1LL);
    *(_QWORD *)v1 = v3;
LABEL_9:
    if ( v4 )
      (**(void (__fastcall ***)(char *, __int64))v4)(v4, 1LL);
  }
  if ( *(_QWORD *)v1 )
  {
    if ( this != (BroadcastDVRComponent *)-136LL )
      *(_QWORD *)(*(_QWORD *)v1 + 72LL) = (char *)this + 136;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA9,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x8007000ELL,
      v7);
    return 2147942414LL;
  }
}
