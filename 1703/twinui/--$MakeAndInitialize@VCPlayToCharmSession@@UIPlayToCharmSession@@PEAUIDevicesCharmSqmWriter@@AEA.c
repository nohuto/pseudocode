/*
 * XREFs of ??$MakeAndInitialize@VCPlayToCharmSession@@UIPlayToCharmSession@@PEAUIDevicesCharmSqmWriter@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToCharmSession@@$$QEAPEAUIDevicesCharmSqmWriter@@AEA_N@Z @ 0x1803F35F4
 * Callers:
 *     ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x180127B2C (-_PlayToWorker@CDevicesFlow@@AEAAXXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CPlayToCharmSession@@QEAA@XZ @ 0x1803FBDB0 (--0CPlayToCharmSession@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlayToCharmSession,IPlayToCharmSession,IDevicesCharmSqmWriter *,bool &>(
        IPlayToCharmSession **ppvObject,
        IAppLayoutItem **arg1,
        bool *arg2)
{
  CPlayToCharmSession *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  IAppLayoutItem *v9; // rdx
  unsigned int v10; // edi

  *ppvObject = 0LL;
  v6 = (CPlayToCharmSession *)operator new(0x148uLL, &std::nothrow);
  if ( v6 )
  {
    CPlayToCharmSession::CPlayToCharmSession(v6);
    v8 = v7;
    v9 = *arg1;
    *(_BYTE *)(v7 + 104) = *arg2;
    Microsoft::WRL::ComPtr<IStream>::operator=((Microsoft::WRL::ComPtr<IUIAutomationElement> *)(v7 + 96), v9);
    v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, IPlayToCharmSession **))v8)(
            v8,
            &GUID_ec84fdde_4f88_426f_822b_845a414b6ba7,
            ppvObject);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
