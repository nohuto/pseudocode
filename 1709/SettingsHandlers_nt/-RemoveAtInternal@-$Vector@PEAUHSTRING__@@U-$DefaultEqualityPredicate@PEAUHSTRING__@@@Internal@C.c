/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180110FEC
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x180110FD0 (-RemoveAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?RemoveAtEnd@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180110FE0 (-RemoveAtEnd@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collec.c)
 * Callees:
 *     ??$wcp_min@I@detail@XWinRT@@YAAEBIAEBI0@Z @ 0x18001B278 (--$wcp_min@I@detail@XWinRT@@YAAEBIAEBI0@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180066C0C (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1800AB678 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x180111410 (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Coll.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180222DA8 (-RaiseEvent@-$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collect.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  HSTRING v6; // rbx
  int v7; // esi
  int v8; // ecx
  unsigned int v9; // ecx
  _DWORD *v10; // rax
  unsigned int v12; // [rsp+20h] [rbp-30h]
  _QWORD v13[3]; // [rsp+38h] [rbp-18h] BYREF
  HSTRING v14; // [rsp+80h] [rbp+30h] BYREF
  int v15; // [rsp+98h] [rbp+48h] BYREF

  LODWORD(v14) = 0;
  v6 = 0LL;
  XWinRT::SerializingLockPolicy::Write((__int64)v13, a1 + 112, &v14);
  v7 = (int)v14;
  if ( (int)v14 >= 0 )
  {
    if ( a3 )
      a2 = *(_DWORD *)(a1 + 80) - 1;
    if ( a2 >= *(_DWORD *)(a1 + 80) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v7 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v14);
      v7 = 0;
      v6 = *(HSTRING *)(*(_QWORD *)(a1 + 96) + 8LL * a2);
      WindowsDeleteString(0LL);
      v14 = v6;
      v8 = *(_DWORD *)(a1 + 80);
      if ( a2 < v8 - 1
        && memmove_s(
             (void *const)(*(_QWORD *)(a1 + 96) + 8LL * a2),
             8LL * (v8 - a2 - 1),
             (const void *const)(*(_QWORD *)(a1 + 96) + 8LL * (a2 + 1)),
             8LL * (v8 - a2 - 1)) )
      {
        v7 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      else
      {
        ++*(_DWORD *)(a1 + 128);
        --*(_DWORD *)(a1 + 80);
        v9 = *(_DWORD *)(a1 + 84);
        if ( *(_DWORD *)(a1 + 80) < v9 / 3 )
        {
          LODWORD(v14) = v9 - v9 / 3;
          v15 = v9 - 1;
          v10 = XWinRT::detail::wcp_min<unsigned int>(&v15, &v14);
          v7 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::ResizeStorage(
                 a1,
                 (unsigned int)*v10);
        }
      }
    }
  }
  if ( v13[0] )
  {
    if ( *(_DWORD *)v13[0] == 1 )
      *(_DWORD *)(v13[0] + 8LL) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v13[0] + 8LL));
  }
  WindowsDeleteString(v6);
  if ( v7 >= 0 )
  {
    v12 = a2;
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::IAppInfo *,0,0,0>::RaiseEvent(
                           (unsigned __int8)v14,
                           *(unsigned __int8 *)(a1 + 132),
                           a1,
                           2LL,
                           v12);
  }
  return (unsigned int)v7;
}
