/*
 * XREFs of ?Navigate@CDragVisualAcc@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x180564E40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180563B40 (--4-$ComPtr@UIOSTaskCompletion@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CDragVisualAcc::Navigate(
        CDragVisualAcc *this,
        enum NavigateDirection a2,
        struct IRawElementProviderFragment **a3)
{
  int v4; // edx
  __int64 v5; // rdx
  __int64 *v6; // rdx
  __int64 v7; // rbx
  void (__fastcall ***v9)(_QWORD, GUID *, struct IRawElementProviderFragment **); // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( *((_DWORD *)this + 10) == 2 )
  {
    v9 = 0LL;
    v4 = a2 - 3;
    if ( v4 )
    {
      if ( v4 != 1 )
        return 0LL;
      v5 = *((_QWORD *)this + 26);
      if ( !v5 )
        return 0LL;
      v6 = (__int64 *)(*((_QWORD *)this + 25) - 8LL + 8 * v5);
    }
    else
    {
      if ( !*((_QWORD *)this + 26) )
        return 0LL;
      v6 = (__int64 *)*((_QWORD *)this + 25);
    }
    Microsoft::WRL::ComPtr<IOSTaskCompletion>::operator=((__int64 *)&v9, v6);
    v7 = (__int64)v9;
    if ( v9 )
    {
      (**v9)(v9, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return 0LL;
}
