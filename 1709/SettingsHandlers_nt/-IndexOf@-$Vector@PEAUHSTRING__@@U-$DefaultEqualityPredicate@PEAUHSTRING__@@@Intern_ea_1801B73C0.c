/*
 * XREFs of ?IndexOf@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z @ 0x1801B73C0
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019440 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180063230 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?IndexOfInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUHSTRING__@@IPEAU6@PEAIPEAE@Z @ 0x180108478 (-IndexOfInternal@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Co.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::IndexOf(
        __int64 a1,
        HSTRING a2,
        unsigned int *a3,
        _BYTE *a4)
{
  HSTRING *v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // edi
  size_t v12; // rax
  __int64 i; // rbp
  __int64 v14; // rcx
  HSTRING *v15; // rbx
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  int v18; // [rsp+70h] [rbp+8h] BYREF

  *a3 = 0;
  *a4 = 0;
  v8 = 0LL;
  v9 = 0LL;
  XWinRT::SerializingLockPolicy::Read((__int64)&v17, (RTL_SRWLOCK *)(a1 + 128), &v18);
  v11 = v18;
  if ( v18 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 104) )
    {
      v12 = 8LL * *(unsigned int *)(a1 + 96);
      if ( !is_mul_ok(*(unsigned int *)(a1 + 96), 8uLL) )
        v12 = -1LL;
      v8 = (HSTRING *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 96); i = (unsigned int)(i + 1) )
        {
          v11 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 112) + 8 * i), &v8[i]);
          if ( v11 < 0 )
            break;
          v9 = (unsigned int)(v9 + 1);
        }
      }
      else
      {
        v11 = -2147024882;
      }
    }
    else
    {
      v11 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::IndexOfInternal(
              v10,
              *(HSTRING **)(a1 + 112),
              *(_DWORD *)(a1 + 96),
              a2,
              a3,
              a4);
    }
  }
  v14 = v17;
  if ( v17 )
  {
    if ( *(_DWORD *)v17 == 1 )
      --*(_DWORD *)(v17 + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v17 + 8));
  }
  if ( v11 >= 0 )
  {
    if ( !(_DWORD)v9 )
      goto LABEL_21;
    v11 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::IndexOfInternal(
            v14,
            v8,
            v9,
            a2,
            a3,
            a4);
  }
  if ( (_DWORD)v9 )
  {
    v15 = v8;
    do
    {
      WindowsDeleteString(*v15);
      *v15++ = 0LL;
      --v9;
    }
    while ( v9 );
  }
LABEL_21:
  operator delete[](v8);
  return (unsigned int)v11;
}
