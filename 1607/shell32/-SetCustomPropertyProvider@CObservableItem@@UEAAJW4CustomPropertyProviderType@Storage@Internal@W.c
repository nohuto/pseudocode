/*
 * XREFs of ?SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x1803F7A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E220 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z @ 0x1803F0188 (--$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F169C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x1803F29A8 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1803F3F98 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x1803F47F4 (-GetPropertyNamespace@@YA-AW4PropertyNamespace@@PEAUHSTRING__@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803F7720 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 */

__int64 __fastcall CObservableItem::SetCustomPropertyProvider(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  int v6; // r14d
  _QWORD *v7; // rbx
  unsigned __int64 v8; // r15
  __int64 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // r12
  __int64 v13; // rdx
  void (*v14)(void); // rax
  __int64 *v15; // rcx
  __int64 v16; // rdx
  __int64 v18; // [rsp+20h] [rbp-40h] BYREF
  __int64 v19; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  if ( !a2 )
  {
    v15 = (__int64 *)(a1 + 144);
    v16 = a3;
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(v15, v16);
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
        v18 = 0LL;
        if ( (int)CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
                    v7,
                    v8,
                    &v18) >= 0 )
        {
          v23 = 0LL;
          v9 = Microsoft::WRL::WeakRef::WeakRef(&v19, &v18);
          if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                      (Microsoft::WRL::Details::WeakReferenceImpl **)v9,
                      &v23) < 0 )
          {
            CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
              v7,
              v8);
          }
          else
          {
            v10 = v23;
            string = 0LL;
            WindowsDeleteString(0LL);
            string = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 56LL))(v10, &string) >= 0
              && (unsigned int)GetPropertyNamespace(string) == 2 )
            {
              v22 = 0LL;
              v21 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
              if ( (*(int (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)a3 + 48LL))(a3, string, &v21) >= 0 )
              {
                v11 = v21;
                if ( v21 )
                {
                  v12 = a1 + 8;
                  if ( a1 == 24 )
                    v12 = 0LL;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
                  (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, v12, &v22);
                }
              }
              v13 = a1 + 8;
              if ( a1 == 24 )
                v13 = 0LL;
              (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v23 + 72LL))(v23, v13, v22);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
            }
            WindowsDeleteString(string);
            v7 = (_QWORD *)(a1 + 208);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
        }
        if ( v18 )
        {
          v14 = *(void (**)(void))(*(_QWORD *)v18 + 16LL);
          if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              v18,
              (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
          else
            v14();
        }
        --v8;
        --v6;
      }
      while ( v6 >= 0 );
    }
    v15 = (__int64 *)(a1 + 152);
    v16 = a3;
    goto LABEL_28;
  }
  return (unsigned int)CheckAndReportError<unsigned short const,5>(a1, (__int64)L"type");
}
