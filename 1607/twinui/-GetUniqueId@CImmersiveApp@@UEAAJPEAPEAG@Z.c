/*
 * XREFs of ?GetUniqueId@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x1800999E0
 * Callers:
 *     ?GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F9A0 (-GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveApp::GetUniqueId(CImmersiveApp *this, unsigned __int16 **a2)
{
  int v3; // ebx
  unsigned __int16 *v4; // rcx
  void *v5; // rdx
  void *v7; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+38h] [rbp-8h]

  *a2 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &v7,
         L"%s+%u",
         *((_QWORD *)this + 50),
         *((unsigned int *)this + 102),
         -2LL);
  if ( v3 < 0 )
  {
    v5 = v7;
  }
  else
  {
    v4 = (unsigned __int16 *)v7;
    v5 = 0LL;
    v7 = 0LL;
    v9 = 0LL;
    v8 = 0LL;
    *a2 = v4;
  }
  if ( v5 )
  {
    CoTaskMemFree(v5);
    v7 = 0LL;
  }
  v8 = 0LL;
  v9 = 0LL;
  return (unsigned int)v3;
}
