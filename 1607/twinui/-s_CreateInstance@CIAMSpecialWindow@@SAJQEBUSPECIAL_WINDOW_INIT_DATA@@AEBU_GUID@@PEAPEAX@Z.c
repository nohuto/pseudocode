/*
 * XREFs of ?s_CreateInstance@CIAMSpecialWindow@@SAJQEBUSPECIAL_WINDOW_INIT_DATA@@AEBU_GUID@@PEAPEAX@Z @ 0x1801828BC
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ @ 0x18007AF78 (-RuntimeClassInitialize@CApplicationManager@@QEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VCIAMSpecialWindow@@V1@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Details@WRL@Microsoft@@YAJPEAPEAVCIAMSpecialWindow@@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Z @ 0x180182DDC (--$MakeAndInitialize@VCIAMSpecialWindow@@V1@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Details@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCIAMSpecialWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180182EEC (-InternalRelease@-$ComPtr@VCIAMSpecialWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCIAMSpecialWindowBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182F30 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCIAMSpecialWindowBase@@VNil@Details@WRL@Microso.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIAMSpecialWindow::s_CreateInstance(
        const struct SPECIAL_WINDOW_INIT_DATA *a1,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 (__fastcall *v6)(_QWORD, GUID *, void **); // rax
  int Interface; // eax
  const struct SPECIAL_WINDOW_INIT_DATA *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, void **); // [rsp+48h] [rbp+10h] BYREF

  v9 = a1;
  *a3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<CIAMSpecialWindow>::InternalRelease(&v10, a2);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CIAMSpecialWindow,CIAMSpecialWindow,SPECIAL_WINDOW_INIT_DATA const * const &>(
         &v10,
         &v9);
  if ( v5 >= 0 )
  {
    v6 = **v10;
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CIAMSpecialWindowBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CIAMSpecialWindowBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v10,
                    &GUID_fdcff85f_e2e4_4465_a2c5_810d6ec0ffee,
                    a3);
    else
      Interface = v6(v10, &GUID_fdcff85f_e2e4_4465_a2c5_810d6ec0ffee, a3);
    v5 = Interface;
  }
  Microsoft::WRL::ComPtr<CIAMSpecialWindow>::InternalRelease(&v10, v4);
  return (unsigned int)v5;
}
