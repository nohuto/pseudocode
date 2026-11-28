/*
 * XREFs of ?GetMany@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x1800597B0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019440 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18004FA2C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIInspectable@@@detail@1@V231@@Z @ 0x180050C10 (--$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UIInspectab.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x180050E7C (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180062890 (-Localize@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@X.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180063230 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x18006353C (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int *a5)
{
  _QWORD *v5; // r15
  unsigned __int64 v6; // rbp
  unsigned int v8; // esi
  unsigned int v9; // r14d
  char *v10; // r13
  size_t v11; // rax
  char *v12; // rax
  int v13; // edi
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // r15d
  _QWORD *v18; // rbx
  __int64 v19; // rcx
  unsigned int v20; // r12d
  char *v21; // rbx
  unsigned int v22; // ecx
  __int64 v23; // rbx
  __int64 *v24; // rbp
  char *v25; // rbx
  __int64 v26; // rsi
  __int64 v27; // rcx
  __m128i v29; // [rsp+30h] [rbp-68h] BYREF
  __int64 v30[11]; // [rsp+40h] [rbp-58h] BYREF
  int v31; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+A8h] [rbp+10h]
  unsigned int v33; // [rsp+B0h] [rbp+18h]
  _QWORD *v34; // [rsp+B8h] [rbp+20h]

  v34 = a4;
  v32 = a2;
  v5 = a4;
  v6 = a3;
  v8 = 0;
  v9 = 0;
  v33 = 0;
  v31 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v10 = 0LL;
  XWinRT::SerializingLockPolicy::Read(v30, a1 + 128, &v31);
  if ( !*(_DWORD *)(a1 + 104) )
    goto LABEL_11;
  v11 = 16 * v6;
  if ( !is_mul_ok(v6, 0x10uLL) )
    v11 = -1LL;
  v12 = (char *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v12;
  v29.m128i_i64[0] = (__int64)v12;
  if ( v12 )
    `vector constructor iterator'(
      v12,
      16LL,
      v6,
      (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::GitStorageType<SystemSettings::DataModel::ISettingItem>);
  else
    v10 = 0LL;
  if ( v10 )
  {
LABEL_11:
    v13 = v31;
  }
  else
  {
    v13 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v13 >= 0 )
  {
    v14 = *(_DWORD *)(a1 + 96);
    v33 = v14;
    v15 = v32;
    if ( v32 > v14 )
    {
      v13 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v14 = v33;
      v15 = v32;
    }
    if ( v13 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 104) )
      {
        if ( (_DWORD)v6 )
        {
          do
          {
            v16 = v9 + v15;
            if ( v16 >= v14 )
              break;
            v29 = *(__m128i *)(*(_QWORD *)(a1 + 112) + 16LL * v16);
            v13 = XWinRT::InterfaceLifetimeTraits::Construct<IInspectable>((__int64)&v10[16 * v9], &v29);
            if ( v13 < 0 )
              break;
            ++v9;
            v14 = v33;
            v15 = v32;
          }
          while ( v9 < (unsigned int)v6 );
        }
      }
      else if ( (_DWORD)v6 )
      {
        v17 = v15;
        v18 = v34;
        do
        {
          if ( v17 >= v14 )
            break;
          v29 = *(__m128i *)(*(_QWORD *)(a1 + 112) + 16LL * v17);
          v13 = 0;
          v19 = v29.m128i_i64[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v29, 8)) )
          {
            v13 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Localize(
                    v29.m128i_i64[0],
                    v18);
          }
          else
          {
            *v18 = v29.m128i_i64[0];
            if ( v19 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
          }
          if ( v13 < 0 )
            break;
          ++v8;
          ++v17;
          ++v18;
          v14 = v33;
        }
        while ( v8 < (unsigned int)v6 );
        v5 = v34;
      }
    }
  }
  if ( v30[0] )
  {
    if ( *(_DWORD *)v30[0] == 1 )
      --*(_DWORD *)(v30[0] + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v30[0] + 8));
  }
  if ( v13 < 0 )
  {
LABEL_49:
    if ( v8 )
    {
      v23 = v8;
      v24 = v34;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(v24++);
        --v23;
      }
      while ( v23 );
    }
    if ( v8 < v9 )
    {
      v25 = &v10[16 * v8];
      v26 = v9 - v8;
      do
      {
        v27 = *(_QWORD *)v25;
        if ( v25[8] )
        {
          XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v27);
        }
        else if ( v27 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        v25[8] = 0;
        *(_QWORD *)v25 = 0LL;
        v25 += 16;
        --v26;
      }
      while ( v26 );
    }
  }
  else
  {
    if ( v9 )
    {
      v20 = 0;
      if ( (_DWORD)v6 )
      {
        v21 = v10;
        v22 = v33;
        while ( v20 + v32 < v22 )
        {
          *v5 = 0LL;
          v13 = 0;
          if ( v21[8] )
          {
            v13 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Localize(
                    *(_QWORD *)v21,
                    v5);
            if ( v13 >= 0 )
            {
              XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(*(_QWORD *)v21);
              v21[8] = 0;
              *(_QWORD *)v21 = 0LL;
            }
            v22 = v33;
          }
          else
          {
            *v5 = *(_QWORD *)v21;
            *(_QWORD *)v21 = 0LL;
          }
          if ( v13 < 0 )
            goto LABEL_49;
          ++v8;
          ++v20;
          ++v5;
          v21 += 16;
          if ( v20 >= (unsigned int)v6 )
            break;
        }
      }
    }
    *a5 = v8;
  }
  operator delete[](v10);
  return (unsigned int)v13;
}
