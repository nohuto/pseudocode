/*
 * XREFs of ?IndexOf@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAUISettingItem@DataModel@SystemSettings@@PEAIPEAE@Z @ 0x18002C270
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18001ADB4 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIInspectable@@@detail@1@V231@@Z @ 0x18001E7D8 (--$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UIInspectab.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800253EC (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x180025550 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ?IndexOfInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@IPEAUISettingItem@DataModel@SystemSettings@@PEAIPEAE@Z @ 0x18002C438 (-IndexOfInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::IndexOf(
        __int64 a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4)
{
  char *v8; // rsi
  unsigned int v9; // r14d
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // ebp
  __int64 v13; // r8
  unsigned int v14; // edi
  size_t v15; // rax
  char *v16; // rax
  unsigned int i; // edi
  __int64 v18; // rcx
  int v19; // ecx
  char *v20; // rdi
  __int64 v21; // r15
  __m128i v23; // [rsp+30h] [rbp-48h] BYREF
  __int64 v24; // [rsp+40h] [rbp-38h] BYREF
  int v25; // [rsp+80h] [rbp+8h] BYREF

  *a3 = 0;
  *a4 = 0;
  v8 = 0LL;
  v9 = 0;
  XWinRT::SerializingLockPolicy::Read((__int64)&v24, (RTL_SRWLOCK *)(a1 + 104), &v25);
  v12 = v25;
  v13 = -1LL;
  if ( v25 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 80) )
    {
      v14 = *(_DWORD *)(a1 + 72);
      v15 = 16LL * v14;
      if ( !is_mul_ok(v14, 0x10uLL) )
        v15 = -1LL;
      v16 = (char *)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v16;
      if ( v16 )
        `vector constructor iterator'(
          v16,
          16LL,
          v14,
          (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::GitStorageType<SystemSettings::DataModel::ISettingItem>);
      else
        v8 = 0LL;
      if ( v8 )
      {
        for ( i = 0; i < *(_DWORD *)(a1 + 72); ++i )
        {
          v18 = 16LL * i;
          v23 = *(__m128i *)(*(_QWORD *)(a1 + 88) + v18);
          v12 = XWinRT::InterfaceLifetimeTraits::Construct<IInspectable>((__int64)&v8[v18], &v23);
          if ( v12 < 0 )
            break;
          ++v9;
        }
      }
      else
      {
        v12 = -2147024882;
      }
    }
    else
    {
      v12 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::IndexOfInternal(
              v11,
              *(_QWORD *)(a1 + 88),
              *(_DWORD *)(a1 + 72),
              a2,
              (__int64)a3,
              (__int64)a4);
    }
    v13 = -1LL;
  }
  v19 = v24;
  if ( v24 )
  {
    if ( *(_DWORD *)v24 == 1 )
      --*(_DWORD *)(v24 + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v24 + 8));
  }
  if ( v12 >= 0 )
  {
    if ( !v9 )
      goto LABEL_29;
    v12 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::IndexOfInternal(
            v19,
            (_DWORD)v8,
            v9,
            a2,
            (__int64)a3,
            (__int64)a4);
  }
  if ( v9 )
  {
    v20 = v8;
    v21 = v9;
    do
    {
      if ( v20[8] )
      {
        XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(*(volatile signed __int32 **)v20);
      }
      else if ( *(_QWORD *)v20 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)v20 + 16LL))(*(_QWORD *)v20, v10, v13);
      }
      v20[8] = 0;
      *(_QWORD *)v20 = 0LL;
      v20 += 16;
      --v21;
    }
    while ( v21 );
  }
LABEL_29:
  operator delete(v8);
  return (unsigned int)v12;
}
