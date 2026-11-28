/*
 * XREFs of ?Initialize@CFSInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x18021D0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CFSInterruptSource::Initialize(
        CFSInterruptSource *this,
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
