/*
 * XREFs of ?GetTitle@CTaskWindow@@UEAAJPEAPEAG@Z @ 0x18009AD10
 * Callers:
 *     ?GetTitle@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x180098E80 (-GetTitle@CImmersiveApp@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTaskWindow::GetTitle(CTaskWindow *this, unsigned __int16 **a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  int v5; // ebx
  unsigned __int16 *v6; // rcx
  void *v7; // rdx
  void *v9; // [rsp+28h] [rbp-18h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h]
  __int64 v11; // [rsp+38h] [rbp-8h]

  *a2 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v3 = *((_QWORD *)this + 9);
    if ( v3 == -1 )
    {
      v4 = *((_QWORD *)this + 8);
      if ( v4 )
      {
        do
          ++v3;
        while ( *(_WORD *)(v4 + 2 * v3) );
      }
      else
      {
        v3 = 0LL;
      }
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v9,
           *((_QWORD *)this + 8),
           v3);
    if ( v5 < 0 )
    {
      v7 = v9;
    }
    else
    {
      v6 = (unsigned __int16 *)v9;
      v7 = 0LL;
      v9 = 0LL;
      v11 = 0LL;
      v10 = 0LL;
      *a2 = v6;
    }
    if ( v7 )
    {
      CoTaskMemFree(v7);
      v9 = 0LL;
    }
    v10 = 0LL;
    v11 = 0LL;
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v5;
}
