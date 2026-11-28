/*
 * XREFs of ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180040590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180009990 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18001A7A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x18003F668 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x18003F9C4 (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18004048C (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 */

__int64 __fastcall CWRLObjectWithGITSite::SetSite(CWRLObjectWithGITSite *this, struct IUnknown *a2)
{
  __int64 v4; // rax
  unsigned int v5; // esi
  int v6; // esi
  const struct _GUID *v7; // rdx
  unsigned int v8; // ebp
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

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
      LODWORD(v10) = 0;
      v6 = GlobalInterfaceTable::Marshal(a2, v7, (unsigned int *)&v10);
      if ( v6 >= 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 1);
        v8 = *((_DWORD *)this + 4);
        *((_DWORD *)this + 4) = v10;
        ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
        if ( v8 )
          GlobalInterfaceTable::Revoke(v8);
      }
    }
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 1);
    v4 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    v5 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 4) = 0;
    v10 = v4;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
    if ( v5 )
      GlobalInterfaceTable::Revoke(v5);
    else
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
    v6 = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  }
  return (unsigned int)v6;
}
