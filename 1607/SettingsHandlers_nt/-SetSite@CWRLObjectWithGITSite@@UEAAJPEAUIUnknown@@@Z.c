/*
 * XREFs of ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18011BB70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18004D398 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x180114C2C (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x180115B6C (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x180123710 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWRLObjectWithGITSite::SetSite(CWRLObjectWithGITSite *this, struct IUnknown *a2)
{
  __int64 v4; // rax
  unsigned int v5; // esi
  int v6; // esi
  unsigned int v7; // ebp
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( !IsAgile((struct IUnknown *)this) || IsAgile(a2) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 1);
      Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 3, (__int64)a2);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
      return 0;
    }
    else
    {
      LODWORD(v9) = 0;
      v6 = GlobalInterfaceTable::s_Retrieve();
      if ( v6 >= 0 )
        v6 = ((__int64 (__fastcall *)(struct IGlobalInterfaceTable *, struct IUnknown *, GUID *, __int64 *))GlobalInterfaceTable::s_pGlobalInterfaceTable->RegisterInterfaceInGlobal)(
               GlobalInterfaceTable::s_pGlobalInterfaceTable,
               a2,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v9);
      if ( v6 >= 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 1);
        v7 = *((_DWORD *)this + 4);
        *((_DWORD *)this + 4) = v9;
        ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
        if ( v7 )
          GlobalInterfaceTable::Revoke(v7);
      }
    }
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 1);
    v9 = 0LL;
    v4 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    v9 = v4;
    v5 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 4) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
    if ( v5 )
      GlobalInterfaceTable::Revoke(v5);
    else
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v6 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  return (unsigned int)v6;
}
