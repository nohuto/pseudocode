/*
 * XREFs of ?GetMany@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x1803C31A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180063D58 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?Destroy@StringLifetimeTraits@XWinRT@@SAXPEAPEAUHSTRING__@@@Z @ 0x1803C2BFC (-Destroy@StringLifetimeTraits@XWinRT@@SAXPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        HSTRING *a4,
        _DWORD *a5)
{
  DirectUI *v5; // rdi
  HSTRING *v6; // r14
  __int64 v8; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  HRESULT v12; // esi
  unsigned int i; // ecx
  HRESULT v15; // [rsp+20h] [rbp-78h] BYREF
  void *lpMem; // [rsp+28h] [rbp-70h]
  _DWORD *v17; // [rsp+30h] [rbp-68h]
  __int64 v18; // [rsp+38h] [rbp-60h] BYREF

  v5 = (DirectUI *)a3;
  v6 = a4;
  v17 = a5;
  v8 = 0LL;
  v15 = 0;
  v10 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  lpMem = 0LL;
  XWinRT::SerializingLockPolicy::Read((__int64)&v18, (RTL_SRWLOCK *)(a1 + 96), &v15);
  if ( *(_DWORD *)(a1 + 72) )
    lpMem = operator new(v5, (const struct std::nothrow_t *)&TLV::nothrow);
  v11 = *(_DWORD *)(a1 + 64);
  if ( a2 <= v11 )
  {
    v12 = v15;
  }
  else
  {
    v12 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  if ( v12 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 72) )
    {
      if ( (_DWORD)v5 )
      {
        do
        {
          if ( v10 + a2 >= v11 )
            break;
          v12 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 80) + 8LL * (v10 + a2)), &v6[v10]);
          if ( v12 < 0 )
            break;
          ++v10;
        }
        while ( v10 < (unsigned int)v5 );
      }
    }
    else if ( (_DWORD)v5 )
    {
      do
      {
        if ( (unsigned int)v8 + a2 >= v11 )
          break;
        v12 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 80) + 8LL * ((unsigned int)v8 + a2)), &v6[v8]);
        if ( v12 < 0 )
          break;
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < (unsigned int)v5 );
    }
  }
  if ( v18 )
  {
    if ( *(_DWORD *)v18 == 1 )
      --*(_DWORD *)(v18 + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v18 + 8));
  }
  if ( v12 < 0 )
  {
    if ( (_DWORD)v8 )
    {
      do
      {
        XWinRT::StringLifetimeTraits::Destroy(v6++);
        --v8;
      }
      while ( v8 );
    }
  }
  else
  {
    if ( v10 )
    {
      for ( i = 0; i < (unsigned int)v5; ++i )
      {
        if ( i + a2 >= v11 )
          break;
        v12 = 0;
        LODWORD(v8) = v8 + 1;
      }
    }
    *v17 = v8;
  }
  CZeroInitNew::operator delete(lpMem);
  return (unsigned int)v12;
}
