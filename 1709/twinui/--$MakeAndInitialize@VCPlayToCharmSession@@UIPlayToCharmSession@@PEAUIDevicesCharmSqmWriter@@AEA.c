/*
 * XREFs of ??$MakeAndInitialize@VCPlayToCharmSession@@UIPlayToCharmSession@@PEAUIDevicesCharmSqmWriter@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToCharmSession@@$$QEAPEAUIDevicesCharmSqmWriter@@AEA_N@Z @ 0x1803BDAE4
 * Callers:
 *     ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x1800F8BC0 (-_PlayToWorker@CDevicesFlow@@AEAAXXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CPlayToCharmSession@@QEAA@XZ @ 0x1803C63A0 (--0CPlayToCharmSession@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlayToCharmSession,IPlayToCharmSession,IDevicesCharmSqmWriter *,bool &>(
        IPlayToCharmSession **result,
        IAppLayoutItem **<args_0>,
        bool *<args_1>)
{
  CPlayToCharmSession *v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rbx
  IAppLayoutItem *v10; // rdx

  *result = 0LL;
  v6 = (CPlayToCharmSession *)operator new(0x158uLL, &std::nothrow);
  if ( v6 )
  {
    CPlayToCharmSession::CPlayToCharmSession(v6);
    v9 = v8;
    v10 = *<args_0>;
    *(_BYTE *)(v8 + 120) = *<args_1>;
    Microsoft::WRL::ComPtr<IStream>::operator=((Microsoft::WRL::ComPtr<IUIAutomationElement> *)(v8 + 112), v10);
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, IPlayToCharmSession **))v9)(
           v9,
           &GUID_ec84fdde_4f88_426f_822b_845a414b6ba7,
           result);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
