/*
 * XREFs of ?_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ @ 0x18041E124
 * Callers:
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18041CBA0 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001980C (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x180318914 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x18031AB38 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 */

__int64 __fastcall CHomeGroupMachineImage::_EnsureComputerInfo(CHomeGroupMachineImage *this)
{
  int NamedPropertyStoreForComputer; // edi
  _WORD *v3; // rax
  __int64 v4; // r8
  _WORD *v5; // rcx
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // r10
  __int16 v9; // r11
  unsigned __int64 v10; // rbx
  struct INamedPropertyStore *v12; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 6) )
    return 0LL;
  v12 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v12);
  NamedPropertyStoreForComputer = GetNamedPropertyStoreForComputer(*((LPCWCH *)this + 5), &v12);
  if ( NamedPropertyStoreForComputer >= 0 )
  {
    NamedPropertyStoreForComputer = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                                      &v12,
                                      (__int64)L"Type",
                                      (unsigned __int16 **)this + 6);
    if ( NamedPropertyStoreForComputer >= 0 )
    {
      PropVariantClear((PROPVARIANT *)((char *)this + 56));
      ((void (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, char *))v12->lpVtbl->GetNamedValue)(
        v12,
        L"SmallIcon",
        (char *)this + 56);
      PropVariantClear((PROPVARIANT *)((char *)this + 80));
      ((void (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, char *))v12->lpVtbl->GetNamedValue)(
        v12,
        L"LargeIcon",
        (char *)this + 80);
    }
    else
    {
      *((_QWORD *)this + 6) = 0LL;
      if ( is_mul_ok(9uLL, 2uLL) )
      {
        v3 = CoTaskMemAlloc(0x12uLL);
        *((_QWORD *)this + 6) = v3;
        if ( v3 )
        {
          NamedPropertyStoreForComputer = 0;
          v4 = 9LL;
          v5 = v3;
          v6 = 0;
          v7 = 0LL;
          while ( 1 )
          {
            v8 = v4 - 1;
            if ( v4 == 1 )
              break;
            v9 = *(_WORD *)((char *)v5 + (char *)L"Computer" - (char *)v3);
            if ( !v9 )
              break;
            *v5 = v9;
            ++v7;
            ++v5;
            --v4;
            if ( !v8 )
              goto LABEL_13;
          }
          if ( v4 )
            goto LABEL_14;
LABEL_13:
          --v5;
          v6 = -2147024774;
          --v7;
LABEL_14:
          v10 = 9 - v7;
          *v5 = 0;
          if ( v6 >= 0 && v10 > 1 && 2 * v10 > 2 )
            memset_0(&v3[v7 + 1], 0, 2 * v10 - 2);
        }
        else
        {
          NamedPropertyStoreForComputer = -2147024882;
        }
      }
      else
      {
        NamedPropertyStoreForComputer = -2147024362;
      }
    }
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v12);
  return (unsigned int)NamedPropertyStoreForComputer;
}
