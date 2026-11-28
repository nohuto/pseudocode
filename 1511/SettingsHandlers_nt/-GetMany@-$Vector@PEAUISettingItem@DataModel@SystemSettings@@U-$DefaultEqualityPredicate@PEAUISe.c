/*
 * XREFs of ?GetMany@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x18002B3E0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18001ADB4 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIInspectable@@@detail@1@V231@@Z @ 0x18001E7D8 (--$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UIInspectab.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800253EC (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x180025550 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18002869C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002CF88 (-Localize@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@X.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int *a5)
{
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rbx
  unsigned int v9; // esi
  unsigned int v10; // r14d
  char *v11; // r15
  size_t v12; // rax
  char *v13; // rax
  unsigned int v14; // ecx
  int v15; // ebp
  unsigned int v16; // edx
  _QWORD *v17; // r12
  __int64 v18; // r15
  unsigned int v19; // r12d
  _QWORD *v20; // r15
  char *v21; // rbx
  unsigned int v22; // ecx
  _QWORD *v23; // rdi
  __int64 v24; // rbx
  char *v25; // rdi
  __int64 v26; // r14
  char *v28; // [rsp+20h] [rbp-78h]
  __m128i v29; // [rsp+30h] [rbp-68h] BYREF
  __int64 v30[11]; // [rsp+40h] [rbp-58h] BYREF
  int v31; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+A8h] [rbp+10h]
  unsigned int v33; // [rsp+B0h] [rbp+18h]
  _QWORD *v34; // [rsp+B8h] [rbp+20h]

  v34 = a4;
  v32 = a2;
  v5 = a3;
  v31 = 0;
  v6 = a4;
  v9 = 0;
  v10 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  v28 = 0LL;
  v11 = 0LL;
  *a5 = 0;
  XWinRT::SerializingLockPolicy::Read((__int64)v30, (RTL_SRWLOCK *)(a1 + 104), &v31);
  if ( *(_DWORD *)(a1 + 80) )
  {
    v12 = 16 * v5;
    if ( !is_mul_ok(v5, 0x10uLL) )
      v12 = -1LL;
    v13 = (char *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    v28 = v13;
    v11 = v13;
    if ( v13 )
    {
      `vector constructor iterator'(
        v13,
        16LL,
        v5,
        (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::GitStorageType<SystemSettings::DataModel::ISettingItem>);
    }
    else
    {
      v11 = 0LL;
      v28 = 0LL;
    }
    v6 = v34;
  }
  v14 = *(_DWORD *)(a1 + 72);
  v33 = v14;
  if ( a2 <= v14 )
  {
    v15 = v31;
  }
  else
  {
    v15 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
    v14 = v33;
  }
  if ( v15 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 80) )
    {
      if ( (_DWORD)v5 )
      {
        do
        {
          if ( v10 + a2 >= v14 )
            break;
          v29 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * (v10 + a2));
          v15 = XWinRT::InterfaceLifetimeTraits::Construct<IInspectable>((__int64)&v11[16 * v10], &v29);
          if ( v15 < 0 )
            break;
          v14 = v33;
          ++v10;
        }
        while ( v10 < (unsigned int)v5 );
      }
      goto LABEL_30;
    }
    if ( !(_DWORD)v5 )
      goto LABEL_30;
    v16 = a2;
    v17 = v6;
    v31 = v16;
    while ( v16 < v14 )
    {
      v15 = 0;
      v29 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * v16);
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v29, 8)) )
      {
        v15 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Localize(
                v29.m128i_i64[0],
                v17);
      }
      else
      {
        v18 = v29.m128i_i64[0];
        *v17 = v29.m128i_i64[0];
        if ( !v18 )
          goto LABEL_28;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
      }
      v16 = v31;
LABEL_28:
      if ( v15 >= 0 )
      {
        v14 = v33;
        ++v16;
        ++v9;
        v31 = v16;
        ++v17;
        if ( v9 < (unsigned int)v5 )
          continue;
      }
      break;
    }
  }
LABEL_30:
  if ( v30[0] )
  {
    if ( *(_DWORD *)v30[0] == 1 )
      --*(_DWORD *)(v30[0] + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v30[0] + 8));
  }
  if ( v15 < 0 )
  {
LABEL_47:
    if ( v9 )
    {
      v23 = v34;
      v24 = v9;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v23++);
        --v24;
      }
      while ( v24 );
    }
    if ( v9 < v10 )
    {
      v25 = &v28[16 * v9];
      v26 = v10 - v9;
      do
      {
        if ( v25[8] )
        {
          XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(*(volatile signed __int32 **)v25);
        }
        else if ( *(_QWORD *)v25 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v25 + 16LL))(*(_QWORD *)v25);
        }
        *(_QWORD *)v25 = 0LL;
        v25[8] = 0;
        v25 += 16;
        --v26;
      }
      while ( v26 );
    }
  }
  else
  {
    if ( v10 )
    {
      v19 = 0;
      if ( (_DWORD)v5 )
      {
        v20 = v34;
        v21 = v28;
        v22 = v33;
        while ( v19 + v32 < v22 )
        {
          *v20 = 0LL;
          v15 = 0;
          if ( v21[8] )
          {
            v15 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Localize(
                    *(_QWORD *)v21,
                    v20);
            if ( v15 >= 0 )
            {
              XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(*(volatile signed __int32 **)v21);
              *(_QWORD *)v21 = 0LL;
              v21[8] = 0;
            }
            v22 = v33;
          }
          else
          {
            *v20 = *(_QWORD *)v21;
            *(_QWORD *)v21 = 0LL;
          }
          if ( v15 < 0 )
            goto LABEL_47;
          ++v9;
          ++v19;
          ++v20;
          v21 += 16;
          if ( v19 >= (unsigned int)v5 )
            break;
        }
      }
    }
    *a5 = v9;
  }
  operator delete(v28);
  return (unsigned int)v15;
}
