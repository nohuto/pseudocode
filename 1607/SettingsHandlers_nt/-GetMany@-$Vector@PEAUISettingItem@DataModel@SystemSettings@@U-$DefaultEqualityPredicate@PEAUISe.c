/*
 * XREFs of ?GetMany@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x180060760
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E9A8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18004EBD8 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18005A598 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIInspectable@@@detail@1@V231@@Z @ 0x18005D8A4 (--$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UIInspectab.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18006214C (-Localize@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@X.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x180062C44 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x1802BC768 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int *a5)
{
  unsigned __int64 v5; // rbp
  _QWORD *v6; // rbx
  unsigned int v7; // r12d
  unsigned int v9; // edi
  unsigned int v10; // r14d
  char *v11; // r13
  size_t v12; // rax
  char *v13; // rax
  unsigned int v14; // ecx
  int v15; // esi
  __int64 v16; // rcx
  unsigned int v17; // r12d
  _QWORD *v18; // r15
  char *v19; // rbx
  unsigned int v20; // ecx
  _QWORD *v21; // rbp
  __int64 v22; // rbx
  char *v23; // rbx
  __int64 v24; // rdi
  __int64 v25; // rcx
  __m128i v27; // [rsp+20h] [rbp-68h] BYREF
  __int64 v28[11]; // [rsp+30h] [rbp-58h] BYREF
  int v29; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v30; // [rsp+98h] [rbp+10h]
  unsigned int v31; // [rsp+A0h] [rbp+18h]
  _QWORD *v32; // [rsp+A8h] [rbp+20h]

  v32 = a4;
  v30 = a2;
  v5 = a3;
  v29 = 0;
  v6 = a4;
  v7 = a2;
  v9 = 0;
  v10 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  v11 = 0LL;
  *a5 = 0;
  XWinRT::SerializingLockPolicy::Read((__int64)v28, (RTL_SRWLOCK *)(a1 + 104), &v29);
  if ( *(_DWORD *)(a1 + 80) )
  {
    v12 = 16 * v5;
    if ( !is_mul_ok(v5, 0x10uLL) )
      v12 = -1LL;
    v13 = (char *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v13;
    if ( v13 )
      `vector constructor iterator'(
        v13,
        16LL,
        v5,
        (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::GitStorageType<SystemSettings::DataModel::ISettingItem>);
    else
      v11 = 0LL;
    v6 = v32;
  }
  v14 = *(_DWORD *)(a1 + 72);
  v31 = v14;
  if ( v7 <= v14 )
  {
    v15 = v29;
  }
  else
  {
    v15 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
    v14 = v31;
  }
  if ( v15 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 80) )
    {
      if ( (_DWORD)v5 )
      {
        do
        {
          if ( v10 + v7 >= v14 )
            break;
          v27 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * (v10 + v7));
          v15 = XWinRT::InterfaceLifetimeTraits::Construct<IInspectable>((__int64)&v11[16 * v10], &v27);
          if ( v15 < 0 )
            break;
          v14 = v31;
          ++v10;
        }
        while ( v10 < (unsigned int)v5 );
      }
    }
    else if ( (_DWORD)v5 )
    {
      do
      {
        if ( v7 >= v14 )
          break;
        v15 = 0;
        v27 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * v7);
        v16 = v27.m128i_i64[0];
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v27, 8)) )
        {
          v15 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Localize(
                  v27.m128i_i64[0],
                  v6);
        }
        else
        {
          *v6 = v27.m128i_i64[0];
          if ( v16 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
        }
        if ( v15 < 0 )
          break;
        v14 = v31;
        ++v9;
        ++v7;
        ++v6;
      }
      while ( v9 < (unsigned int)v5 );
    }
  }
  if ( v28[0] )
  {
    if ( *(_DWORD *)v28[0] == 1 )
      --*(_DWORD *)(v28[0] + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v28[0] + 8));
  }
  if ( v15 < 0 )
  {
LABEL_45:
    if ( v9 )
    {
      v21 = v32;
      v22 = v9;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(v21++);
        --v22;
      }
      while ( v22 );
    }
    if ( v9 < v10 )
    {
      v23 = &v11[16 * v9];
      v24 = v10 - v9;
      do
      {
        v25 = *(_QWORD *)v23;
        if ( v23[8] )
        {
          XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v25);
        }
        else if ( v25 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        *(_QWORD *)v23 = 0LL;
        v23[8] = 0;
        v23 += 16;
        --v24;
      }
      while ( v24 );
    }
  }
  else
  {
    if ( v10 )
    {
      v17 = 0;
      if ( (_DWORD)v5 )
      {
        v18 = v32;
        v19 = v11;
        v20 = v31;
        while ( v17 + v30 < v20 )
        {
          *v18 = 0LL;
          v15 = 0;
          if ( v19[8] )
          {
            v15 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Localize(
                    *(_QWORD *)v19,
                    v18);
            if ( v15 >= 0 )
            {
              XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(*(_QWORD *)v19);
              *(_QWORD *)v19 = 0LL;
              v19[8] = 0;
            }
            v20 = v31;
          }
          else
          {
            *v18 = *(_QWORD *)v19;
            *(_QWORD *)v19 = 0LL;
          }
          if ( v15 < 0 )
            goto LABEL_45;
          ++v9;
          ++v17;
          ++v18;
          v19 += 16;
          if ( v17 >= (unsigned int)v5 )
            break;
        }
      }
    }
    *a5 = v9;
  }
  operator delete(v11);
  return (unsigned int)v15;
}
