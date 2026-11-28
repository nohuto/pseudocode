/*
 * XREFs of ?GetPackageId@CImmersiveApp@@UEAAJHPEAPEAG@Z @ 0x180099820
 * Callers:
 *     _lambda_d5a181c9dd6a7d12064e72121425404a_::operator() @ 0x1800C11D0 (_lambda_d5a181c9dd6a7d12064e72121425404a_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800F2C30 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveApp::GetPackageId(CImmersiveApp *this, int a2, unsigned __int16 **a3)
{
  int v6; // esi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int16 *v12; // rcx
  unsigned __int64 v13; // rbx
  unsigned __int16 *v14; // rdx
  unsigned __int64 v15; // r8
  __int64 v16; // r14
  unsigned __int16 v17; // ax
  unsigned __int16 *v18; // rax
  unsigned __int16 *v20; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int64 v21; // [rsp+30h] [rbp-10h]
  __int64 v22; // [rsp+38h] [rbp-8h]

  *a3 = 0LL;
  v6 = -2147023728;
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !*((_QWORD *)this + 54) || (*((_BYTE *)this + 392) & 1) == 0 && !a2 )
    goto LABEL_30;
  *a3 = 0LL;
  if ( !*((_QWORD *)this + 54) )
    goto LABEL_30;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v7 = *((_QWORD *)this + 55);
  v8 = -1LL;
  if ( v7 == -1LL )
  {
    v9 = *((_QWORD *)this + 54);
    if ( v9 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)(v9 + 2 * v7) );
    }
    else
    {
      v7 = 0LL;
    }
  }
  v10 = *((_QWORD *)this + 54);
  v6 = 0;
  if ( !v10 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
    v12 = v20;
    goto LABEL_25;
  }
  if ( v7 == -1LL )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(v10 + 2 * v7) );
    goto LABEL_36;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( *(_WORD *)(v10 + 2 * v11) );
  if ( v7 < v11 )
  {
LABEL_36:
    v8 = v7;
    goto LABEL_14;
  }
  do
    ++v8;
  while ( *(_WORD *)(v10 + 2 * v8) );
LABEL_14:
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(&v20, v7);
  v12 = v20;
  if ( v6 >= 0 )
  {
    v13 = v7 + 1;
    if ( v13 - 1 > 0x7FFFFFFE )
    {
      if ( !v13 )
      {
LABEL_24:
        v21 = v8;
        goto LABEL_25;
      }
    }
    else if ( v8 <= 0x7FFFFFFE )
    {
      v14 = v20;
      v15 = v8 - v13;
      v16 = v10 - (_QWORD)v20;
      do
      {
        if ( !(v15 + v13) )
          break;
        v17 = *(unsigned __int16 *)((char *)v14 + v16);
        if ( !v17 )
          break;
        *v14++ = v17;
        --v13;
      }
      while ( v13 );
      if ( !v13 )
        --v14;
      *v14 = 0;
      goto LABEL_24;
    }
    *v20 = 0;
    goto LABEL_24;
  }
LABEL_25:
  if ( v6 >= 0 )
  {
    v18 = v12;
    v12 = 0LL;
    v20 = 0LL;
    v22 = 0LL;
    v21 = 0LL;
    *a3 = v18;
  }
  if ( v12 )
  {
    CoTaskMemFree(v12);
    v20 = 0LL;
  }
  v21 = 0LL;
  v22 = 0LL;
LABEL_30:
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return (unsigned int)v6;
}
