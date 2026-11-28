/*
 * XREFs of ?RuntimeClassInitialize@AppResizeAcc@@QEAAJXZ @ 0x180538FF0
 * Callers:
 *     ??$MakeAndInitialize@VAppResizeAcc@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeAcc@@@Z @ 0x180538760 (--$MakeAndInitialize@VAppResizeAcc@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeAcc@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall AppResizeAcc::RuntimeClassInitialize(AppResizeAcc *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  const char *v8; // r9
  WNDCLASSEXW v9; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 72,
         (__int64)L"App Resize Bar",
         0xFFFFFFFFFFFFFFFFuLL,
         a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v9.cbSize = 80;
    memset_0(&v9.style, 0, 0x4CuLL);
    v9.cbWndExtra = 8;
    v9.lpfnWndProc = (WNDPROC)CWRLImpWndProc<AppResizeAcc>::s_WndProcBase;
    v9.hInstance = (HINSTANCE)&_ImageBase;
    v9.lpszClassName = L"AppResizeAcc";
    RegisterClassExW(&v9);
    CreateWindowExW(
      0x8200000u,
      L"AppResizeAcc",
      0LL,
      0x80000000,
      0,
      0,
      0,
      0,
      HWND_MESSAGE,
      0LL,
      (HINSTANCE)&_ImageBase,
      this);
    if ( *((_QWORD *)this + 5) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x63,
               (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeacc.cpp",
               v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeacc.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
