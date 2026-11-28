/*
 * XREFs of ?SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x1803689B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x18025EFA8 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ??$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z @ 0x180361630 (--$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803628E0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x180364FB0 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x1803657BC (-GetPropertyNamespace@@YA-AW4PropertyNamespace@@PEAUHSTRING__@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803686AC (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 */

__int64 __fastcall CObservableItem::SetCustomPropertyProvider(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // esi
  int v6; // r14d
  _QWORD *v7; // rdi
  unsigned __int64 v8; // r12
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF

  v3 = 0;
  if ( !a2 )
  {
    v13 = (__int64 *)(a1 + 144);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(v13, a3);
    return v3;
  }
  if ( a2 == 1 )
  {
    v6 = *(_DWORD *)(a1 + 216) - 1;
    if ( v6 >= 0 )
    {
      v7 = (_QWORD *)(a1 + 208);
      v8 = v6;
      do
      {
        v15 = 0LL;
        v9 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
               v7,
               v8,
               &v15);
        v10 = v15;
        if ( v9 >= 0 )
        {
          v15 = 0LL;
          v16 = v10;
          if ( v10 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                      &v16,
                      &v15) < 0 )
          {
            CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
              v7,
              v8);
          }
          else
          {
            v11 = v15;
            string = 0LL;
            WindowsDeleteString(0LL);
            string = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 56LL))(v11, &string) >= 0
              && (unsigned int)GetPropertyNamespace(string) == 2 )
            {
              v16 = 0LL;
              v18 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
              if ( (*(int (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)a3 + 48LL))(a3, string, &v18) >= 0 )
              {
                v12 = v18;
                if ( v18 )
                {
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
                  (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 64LL))(
                    v12,
                    (a1 + 8) & -(__int64)(a1 != 24),
                    &v16);
                }
              }
              (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 72LL))(
                v15,
                (a1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 24) >> 64),
                v16);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
            }
            WindowsDeleteString(string);
            v7 = (_QWORD *)(a1 + 208);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        }
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        --v8;
        --v6;
      }
      while ( v6 >= 0 );
    }
    v13 = (__int64 *)(a1 + 152);
    goto LABEL_24;
  }
  return (unsigned int)CheckAndReportError<unsigned short const,5>(a1, (__int64)L"type");
}
