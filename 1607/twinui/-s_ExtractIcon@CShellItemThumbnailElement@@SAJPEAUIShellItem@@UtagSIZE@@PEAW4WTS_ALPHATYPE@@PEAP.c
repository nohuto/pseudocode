/*
 * XREFs of ?s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAPEAUHBITMAP__@@@Z @ 0x18058FAF0
 * Callers:
 *     _lambda_4ae24233cea6a441cc02de3eff5329e2_::operator() @ 0x18058F400 (_lambda_4ae24233cea6a441cc02de3eff5329e2_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellItemThumbnailElement::s_ExtractIcon(
        struct IShellItem *a1,
        struct tagSIZE a2,
        enum WTS_ALPHATYPE *a3,
        HBITMAP *a4)
{
  int v7; // ebx
  __int64 v8; // rbx
  HBITMAP v10[3]; // [rsp+30h] [rbp-18h] BYREF
  enum WTS_ALPHATYPE v11; // [rsp+70h] [rbp+28h] BYREF
  struct tagSIZE v12; // [rsp+78h] [rbp+30h]
  __int64 v13; // [rsp+80h] [rbp+38h] BYREF
  __int64 v14; // [rsp+88h] [rbp+40h] BYREF

  v12 = a2;
  *a3 = WTSAT_UNKNOWN;
  *a4 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
         &v14);
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    v8 = v14;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    v7 = (*(__int64 (__fastcall **)(__int64, struct tagSIZE, __int64, __int64 *))(*(_QWORD *)v8 + 32LL))(
           v8,
           v12,
           296LL,
           &v13);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, enum WTS_ALPHATYPE *))(*(_QWORD *)v13 + 40LL))(v13, &v11);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)v13 + 56LL))(v13, v10);
        if ( v7 >= 0 )
        {
          *a3 = v11;
          *a4 = v10[0];
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v7;
}
