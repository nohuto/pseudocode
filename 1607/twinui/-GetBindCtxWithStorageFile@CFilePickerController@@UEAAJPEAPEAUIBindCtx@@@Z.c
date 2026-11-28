/*
 * XREFs of ?GetBindCtxWithStorageFile@CFilePickerController@@UEAAJPEAPEAUIBindCtx@@@Z @ 0x1804957D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::GetBindCtxWithStorageFile(CFilePickerController *this, struct IBindCtx **a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = -2147023728;
  if ( **((_DWORD **)this + 33) == 1 )
  {
    v4 = *((_QWORD *)this + 140);
    if ( v4 )
    {
      v6 = *((_QWORD *)this + 140);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      v3 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IBindCtx **))(*(_QWORD *)v4 + 24LL))(
             v4,
             &GUID_0000000e_0000_0000_c000_000000000046,
             a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
  }
  return v3;
}
