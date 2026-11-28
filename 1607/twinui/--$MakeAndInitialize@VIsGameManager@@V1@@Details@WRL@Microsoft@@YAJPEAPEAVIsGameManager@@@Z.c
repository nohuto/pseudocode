/*
 * XREFs of ??$MakeAndInitialize@VIsGameManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z @ 0x1801A09D8
 * Callers:
 *     ?CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z @ 0x1801A096C (-CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x1801555FC (-RuntimeClassInitialize@IsGameManager@@QEAAJXZ.c)
 *     ??0IsGameManager@@QEAA@XZ @ 0x180155794 (--0IsGameManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAssocHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801A0A80 (-Release@-$RuntimeClass@U-$InterfaceList@UIAssocHandler@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<IsGameManager,IsGameManager>(IsGameManager **a1)
{
  IsGameManager *v2; // rbx
  IsGameManager *v3; // rax
  int v4; // edi
  void (__fastcall *v5)(IsGameManager *); // rax

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (IsGameManager *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = IsGameManager::IsGameManager(v3);
    v4 = IsGameManager::RuntimeClassInitialize(v2);
    if ( v4 >= 0 )
    {
      if ( v2 )
        (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)v2 + 8LL))(v2);
      *a1 = v2;
      v4 = 0;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    v5 = *(void (__fastcall **)(IsGameManager *))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
    else
      v5(v2);
  }
  return (unsigned int)v4;
}
