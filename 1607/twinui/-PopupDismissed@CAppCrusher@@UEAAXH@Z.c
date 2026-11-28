/*
 * XREFs of ?PopupDismissed@CAppCrusher@@UEAAXH@Z @ 0x180286870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x1800D51C4 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppCrusher::PopupDismissed(CAppCrusher *this, unsigned int a2)
{
  __int64 *v2; // rdi
  IUnknown *v4; // rcx
  __int64 v6; // rcx

  v2 = (__int64 *)((char *)this + 176);
  v4 = (IUnknown *)*((_QWORD *)this + 22);
  if ( v4 )
  {
    IUnknown_SetSite(v4, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
    AC_CLOSE_INFO::Clear((CAppCrusher *)((char *)this + 136));
    v6 = *((_QWORD *)this + 23);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
    }
  }
}
