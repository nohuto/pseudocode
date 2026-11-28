/*
 * XREFs of ?GetDisplayedFileExtensions@CPickerController@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804854C4
 * Callers:
 *     ?GetAllowedFileTypes@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180494FC0 (-GetAllowedFileTypes@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::GetDisplayedFileExtensions(
        CPickerController *this,
        const struct _GUID *a2,
        void **a3)
{
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall ***v9)(_QWORD, const struct _GUID *, void **); // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  if ( **((_DWORD **)this + 28) )
  {
    v6 = -2147418113;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v6 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 28) + 32LL))(
           *(_QWORD *)(*((_QWORD *)this + 28) + 32LL),
           &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90,
           &v10);
    if ( v6 >= 0 )
    {
      v9 = 0LL;
      v7 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(*(_QWORD *)v7 + 64LL))(
             v7,
             &v9);
      if ( v6 >= 0 )
        v6 = (**v9)(v9, a2, a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v6;
}
