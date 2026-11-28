/*
 * XREFs of ?GetMany@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x18032D050
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18032E0BC (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        HSTRING *a4,
        _DWORD *a5)
{
  __int64 v5; // rdi
  __int64 v6; // rbp
  unsigned int v7; // r12d
  DirectUI *v8; // rsi
  HSTRING *v9; // r14
  HRESULT v12; // ebx
  unsigned int i; // ecx
  HRESULT v15; // [rsp+20h] [rbp-78h] BYREF
  void *lpMem; // [rsp+28h] [rbp-70h]
  _DWORD *v17; // [rsp+30h] [rbp-68h]
  __int64 v18; // [rsp+38h] [rbp-60h] BYREF

  v5 = 0LL;
  v15 = 0;
  v6 = 0LL;
  v7 = 0;
  v8 = (DirectUI *)a3;
  v17 = a5;
  v9 = a4;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  lpMem = 0LL;
  XWinRT::SerializingLockPolicy::Read(&v18, a1 + 112, &v15);
  if ( !*(_DWORD *)(a1 + 88) || (lpMem = operator new(v8, (const struct std::nothrow_t *)&TLV::nothrow)) != 0LL )
  {
    v12 = v15;
  }
  else
  {
    v12 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v12 >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 80);
    if ( a2 > v7 )
    {
      v12 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v12 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 88) )
      {
        if ( (_DWORD)v8 )
        {
          do
          {
            if ( (unsigned int)v6 + a2 >= v7 )
              break;
            v12 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 96) + 8LL * ((unsigned int)v6 + a2)), &v9[v6]);
            if ( v12 < 0 )
              break;
            v6 = (unsigned int)(v6 + 1);
          }
          while ( (unsigned int)v6 < (unsigned int)v8 );
        }
      }
      else if ( (_DWORD)v8 )
      {
        do
        {
          if ( (unsigned int)v5 + a2 >= v7 )
            break;
          v12 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 96) + 8LL * ((unsigned int)v5 + a2)), &v9[v5]);
          if ( v12 < 0 )
            break;
          v5 = (unsigned int)(v5 + 1);
        }
        while ( (unsigned int)v5 < (unsigned int)v8 );
      }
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
    if ( (_DWORD)v5 )
    {
      do
      {
        WindowsDeleteString(*v9);
        *v9++ = 0LL;
        --v5;
      }
      while ( v5 );
    }
  }
  else
  {
    if ( (_DWORD)v6 )
    {
      for ( i = 0; i < (unsigned int)v8; ++i )
      {
        if ( i + a2 >= v7 )
          break;
        v12 = 0;
        LODWORD(v5) = v5 + 1;
      }
    }
    *v17 = v5;
  }
  CZeroInitNew::operator delete(lpMem);
  return (unsigned int)v12;
}
