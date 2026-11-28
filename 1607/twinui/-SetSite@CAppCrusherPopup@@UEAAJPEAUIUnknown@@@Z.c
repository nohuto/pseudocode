/*
 * XREFs of ?SetSite@CAppCrusherPopup@@UEAAJPEAUIUnknown@@@Z @ 0x1802882F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusherPopup::SetSite(CAppCrusherPopup *this, struct IUnknown *a2)
{
  CPenWorkspaceExperienceManager **v2; // rsi
  char v4; // al
  bool v5; // dl
  __int64 *v6; // rdi
  __int64 v7; // rcx

  v2 = (CPenWorkspaceExperienceManager **)((char *)this + 8);
  v4 = 1;
  v5 = !*((_QWORD *)this + 1) && a2;
  if ( a2 || !*v2 )
    v4 = 0;
  if ( v5 || v4 )
  {
    if ( v4 )
    {
      v6 = (__int64 *)((char *)this + 32);
      v7 = *((_QWORD *)this + 4);
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 296LL))(v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, (CPenWorkspaceExperienceManager *)a2);
  }
  return 0LL;
}
