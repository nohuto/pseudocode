/*
 * XREFs of ?InitializeSpecialWindow@CIAMSpecialWindowBase@@IEAAJPEBUSPECIAL_WINDOW_INIT_DATA@@@Z @ 0x1800BF5B0
 * Callers:
 *     ?RuntimeClassInitialize@CFallbackWindow@@QEAAJXZ @ 0x180182C28 (-RuntimeClassInitialize@CFallbackWindow@@QEAAJXZ.c)
 *     ??$MakeAndInitialize@VCIAMSpecialWindow@@V1@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Details@WRL@Microsoft@@YAJPEAPEAVCIAMSpecialWindow@@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Z @ 0x180182DDC (--$MakeAndInitialize@VCIAMSpecialWindow@@V1@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Details@WRL@Micros.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIAMSpecialWindowBase::InitializeSpecialWindow(
        CIAMSpecialWindowBase *this,
        const struct SPECIAL_WINDOW_INIT_DATA *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rdi
  __int64 v6; // rcx
  __int64 WindowInBand; // rax
  WNDCLASSEXW v9; // [rsp+70h] [rbp-58h] BYREF

  v2 = 0;
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  v4 = *((_QWORD *)a2 + 1);
  if ( *((_QWORD *)this + 3) != v4 )
  {
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v6 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v4;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v9.cbSize = 80;
  memset_0(&v9.style, 0, 0x4CuLL);
  v9.style = 512;
  v9.lpfnWndProc = (WNDPROC)CIAMSpecialWindowBase::s_SpecialMsgWndProc;
  v9.lpszClassName = *(LPCWSTR *)a2;
  v9.hInstance = (HINSTANCE)&_ImageBase;
  v9.cbWndExtra = 8;
  RegisterClassExW(&v9);
  WindowInBand = CreateWindowInBand(
                   136314880LL,
                   v9.lpszClassName,
                   0LL,
                   0x80000000LL,
                   0,
                   0,
                   0,
                   0,
                   0LL,
                   0LL,
                   &_ImageBase,
                   this,
                   *((_DWORD *)a2 + 4));
  *((_QWORD *)this + 1) = WindowInBand;
  if ( !WindowInBand )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
