/*
 * XREFs of ?Initialize@LegacyInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1802EAD20
 * Callers:
 *     ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1802EAC90 (-Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall LegacyInterruptSource::Initialize(
        LegacyInterruptSource *this,
        struct IChangeNotifySink *a2,
        IUnknown *a3,
        int a4)
{
  *((_QWORD *)this + 4) = a3;
  ((void (__fastcall *)(IUnknown *))a3->lpVtbl->AddRef)(a3);
  (*(void (__fastcall **)(struct IChangeNotifySink *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 11) = a2;
  *((_DWORD *)this + 13) = a4;
  return SHGetIDListFromObject(a3, (LPITEMIDLIST *)this + 3);
}
