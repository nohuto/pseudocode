/*
 * XREFs of ?GetAppUserModelId@CClassicWindowExternal@@UEAAJPEAPEAG@Z @ 0x1800EABD0
 * Callers:
 *     ?GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z @ 0x18009D510 (-GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CClassicWindowExternal::GetAppUserModelId(CClassicWindowExternal *this, unsigned __int16 **a2)
{
  CClassicWindow *v4; // rcx
  __int64 (__fastcall *v5)(CClassicWindow *__hidden, unsigned __int16 **); // rax
  __int64 v6; // r8
  __int64 v7; // rax
  int v8; // ebx
  unsigned __int16 *v9; // rax
  void *v10; // rcx
  void *v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+38h] [rbp-8h]

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = (CClassicWindow *)*((_QWORD *)this + 6);
  v5 = *(__int64 (__fastcall **)(CClassicWindow *__hidden, unsigned __int16 **))(*(_QWORD *)v4 + 56LL);
  if ( v5 == CClassicWindow::GetApplicationId )
  {
    *a2 = 0LL;
    if ( *((_QWORD *)v4 + 5) )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      v6 = *((_QWORD *)v4 + 6);
      if ( v6 == -1 )
      {
        v7 = *((_QWORD *)v4 + 5);
        if ( v7 )
        {
          do
            ++v6;
          while ( *(_WORD *)(v7 + 2 * v6) );
        }
        else
        {
          v6 = 0LL;
        }
      }
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &v12,
             *((_QWORD *)v4 + 5),
             v6);
      if ( v8 < 0 )
      {
        v10 = v12;
      }
      else
      {
        v9 = (unsigned __int16 *)v12;
        v10 = 0LL;
        v12 = 0LL;
        v14 = 0LL;
        v13 = 0LL;
        *a2 = v9;
      }
      if ( v10 )
      {
        CoTaskMemFree(v10);
        v12 = 0LL;
      }
      v13 = 0LL;
      v14 = 0LL;
    }
    else
    {
      v8 = -2147023728;
    }
  }
  else
  {
    v8 = v5(v4, a2);
  }
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return (unsigned int)v8;
}
