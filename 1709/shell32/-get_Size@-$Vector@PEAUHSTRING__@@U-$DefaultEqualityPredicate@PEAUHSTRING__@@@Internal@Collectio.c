/*
 * XREFs of ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1803303C0
 * Callers:
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x18032DF94 (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18032E0BC (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::get_Size(
        __int64 a1,
        _DWORD *a2)
{
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v5 = 0;
  XWinRT::SerializingLockPolicy::Read((__int64)&v6, (RTL_SRWLOCK *)(a1 + 112), &v5);
  if ( v5 >= 0 )
    *a2 = *(_DWORD *)(a1 + 80);
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1 )
      --*(_DWORD *)(v6 + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v6 + 8));
  }
  return (unsigned int)v5;
}
