/*
 * XREFs of ?GetUnmarshalClass@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x18058DF10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18058E208 (-_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ @ 0x18058E2E8 (-_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ.c)
 */

__int64 __fastcall CFTMCrossProcBase::GetUnmarshalClass(
        IUnknown *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        struct _GUID *a7)
{
  struct _GUID *v7; // rdi
  struct _GUID *v12; // rax
  int FTM; // ebx
  const struct _GUID *v14; // rdx

  v7 = a7;
  *a7 = GUID_NULL;
  if ( a4 == 3 || !CFTMCrossProcBase::_HasCustomMarshaler((CFTMCrossProcBase *)this) )
  {
    a7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a7);
    FTM = CFTMCrossProcBase::_GetFTM(this, v14, (void **)&a7);
    if ( FTM >= 0 )
      FTM = (*(__int64 (__fastcall **)(struct _GUID *, const struct _GUID *, void *, _QWORD, void *, unsigned int, struct _GUID *))(*(_QWORD *)&a7->Data1 + 24LL))(
              a7,
              a2,
              a3,
              a4,
              a5,
              a6,
              v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a7);
  }
  else
  {
    v12 = (struct _GUID *)((__int64 (__fastcall *)(IUnknown *))this->__vftable[3].Release)(this);
    FTM = 0;
    *v7 = *v12;
  }
  return (unsigned int)FTM;
}
