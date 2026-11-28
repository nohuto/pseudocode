/*
 * XREFs of ?SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x1803D2610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045B90 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z @ 0x1803CA7C4 (--$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803CBEE8 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1803CEAE4 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x1803CF410 (-GetPropertyNamespace@@YA-AW4PropertyNamespace@@PEAUHSTRING__@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803D2290 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180498D28 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 */

__int64 __fastcall CObservableItem::SetCustomPropertyProvider(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 v4; // r13
  int v6; // r15d
  _QWORD *v7; // rbx
  unsigned __int64 v8; // r12
  Microsoft::WRL::Details::WeakReferenceImpl **v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // r13
  __int64 v13; // r13
  __int64 (__fastcall *v14)(volatile signed __int32 *); // rdi
  __int64 v15; // rcx
  __int64 v16; // rdx
  volatile signed __int32 *v18; // [rsp+20h] [rbp-40h] BYREF
  __int64 v19; // [rsp+28h] [rbp-38h]
  _BYTE v20[8]; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h] BYREF

  v3 = 0;
  v19 = a3;
  v4 = a3;
  if ( !a2 )
  {
    v15 = a1 + 144;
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
          v22 = 0LL;
          v9 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                                (AgileGitPtr *)v20,
                                                                (const struct AgileGitPtr *)&v18);
          if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                      v9,
                      &v22) < 0 )
          {
            CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
              v7,
              v8);
          }
          else
          {
            v10 = v22;
            string = 0LL;
            WindowsDeleteString(0LL);
            string = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 56LL))(v10, &string) >= 0
              && (unsigned int)GetPropertyNamespace(string) == 2 )
            {
              v24 = 0LL;
              v23 = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v23);
              if ( (*(int (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, string, &v23) >= 0 )
              {
                v11 = v23;
                if ( v23 )
                {
                  v12 = a1 + 8;
                  if ( a1 == 24 )
                    v12 = 0LL;
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v24);
                  (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, v12, &v24);
                }
              }
              v13 = a1 + 8;
              if ( a1 == 24 )
                v13 = 0LL;
              (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v22 + 72LL))(v22, v13, v24);
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v23);
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v24);
              v4 = v19;
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
        }
        if ( v18 )
        {
          v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL);
          if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v18);
          else
            v14(v18);
        }
        --v8;
        v7 = (_QWORD *)(a1 + 208);
        --v6;
      }
      while ( v6 >= 0 );
    }
    v15 = a1 + 152;
    v16 = v4;
    goto LABEL_28;
  }
  return (unsigned int)CheckAndReportError<unsigned short const,5>(a1, (__int64)L"type");
}
