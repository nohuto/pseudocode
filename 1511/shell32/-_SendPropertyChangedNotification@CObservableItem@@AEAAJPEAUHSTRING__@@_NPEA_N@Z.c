/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z @ 0x1803D5988
 * Callers:
 *     ?NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z @ 0x1803D0240 (-NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045B90 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x1803CABF0 (--$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCPropertyChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAPEBG@Z @ 0x1803CBC48 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV-$ComPtrRef@.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803CBEE8 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1803CEAE4 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803D2290 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x1803D5284 (-_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall CObservableItem::_SendPropertyChangedNotification(
        CObservableItem *this,
        HSTRING a2,
        char a3,
        bool *a4)
{
  int v6; // edi
  PCWSTR StringRawBuffer; // r12
  int v8; // r14d
  Microsoft::WRL::Details::WeakReferenceImpl **v9; // rax
  __int64 v10; // rdi
  bool v11; // bl
  const unsigned __int16 *v12; // rsi
  CObservableItem *v13; // rcx
  const WCHAR *v14; // rcx
  const WCHAR *v15; // r8
  const WCHAR *v16; // rcx
  __int64 v17; // r8
  __int64 (__fastcall *v18)(volatile signed __int32 *); // rsi
  volatile signed __int32 *v21; // [rsp+38h] [rbp-51h] BYREF
  PCWSTR v22; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v23[8]; // [rsp+48h] [rbp-41h] BYREF
  HSTRING string; // [rsp+50h] [rbp-39h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-31h] BYREF
  __int64 v26; // [rsp+60h] [rbp-29h] BYREF
  __int64 v27; // [rsp+68h] [rbp-21h] BYREF
  LPCWCH lpString2; // [rsp+70h] [rbp-19h] BYREF
  __int64 v29; // [rsp+78h] [rbp-11h]
  __int64 v30; // [rsp+80h] [rbp-9h]
  unsigned __int16 *v31; // [rsp+88h] [rbp-1h] BYREF
  __int64 v32; // [rsp+90h] [rbp+7h]
  __int64 v33; // [rsp+98h] [rbp+Fh]

  *a4 = 0;
  v6 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v8 = *((_DWORD *)this + 60) - 1;
  do
  {
    if ( v8 < 0 )
      break;
    v21 = 0LL;
    v6 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
           (_QWORD *)this + 29,
           v8,
           &v21);
    if ( v6 >= 0 )
    {
      v25 = 0LL;
      v9 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                            (AgileGitPtr *)v23,
                                                            (const struct AgileGitPtr *)&v21);
      if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                  v9,
                  (__int64 *)&v25) < 0 )
      {
        v6 = 0;
        CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
          (_QWORD *)this + 29,
          v8);
      }
      else
      {
        string = 0LL;
        v10 = (__int64)v25;
        WindowsDeleteString(0LL);
        string = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 56LL))(v10, &string);
        if ( v6 >= 0 )
        {
          v11 = 0;
          v12 = WindowsGetStringRawBuffer(string, 0LL);
          if ( a3 )
          {
            lpString2 = 0LL;
            v29 = 0LL;
            v30 = 0LL;
            v31 = 0LL;
            v32 = 0LL;
            v33 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
            v32 = -1LL;
            v33 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
            v29 = -1LL;
            v30 = -1LL;
            v6 = CObservableItem::_ParsePropertyNameAndParameters(v13, v12, (unsigned __int16 **)&lpString2, &v31);
            if ( v6 >= 0 )
            {
              v14 = &pvParam;
              if ( StringRawBuffer )
                v14 = StringRawBuffer;
              v11 = CompareStringOrdinal(v14, -1, lpString2, -1, 1) == 2;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
          }
          else
          {
            v15 = &pvParam;
            v16 = &pvParam;
            if ( v12 )
              v15 = v12;
            if ( StringRawBuffer )
              v16 = StringRawBuffer;
            v11 = CompareStringOrdinal(v16, -1, v15, -1, 1) == 2;
          }
          if ( v6 >= 0 && v11 )
          {
            v26 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v26);
            v6 = (**v25)(v25, &GUID_203fae0d_e1ac_4edd_ac1f_685221e2e178, &v26);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26);
              if ( v6 >= 0 )
              {
                v27 = 0LL;
                v22 = WindowsGetStringRawBuffer(string, 0LL);
                v6 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
                       &v27,
                       (__int64 *)&v22);
                if ( v6 >= 0 )
                {
                  v17 = v27;
                  *a4 = 1;
                  Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
                    (__int64)this + 208,
                    (__int64)this + 32,
                    v17);
                }
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v27);
              }
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v26);
          }
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v25);
    }
    if ( v21 )
    {
      v18 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL);
      if ( v18 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v21);
      else
        v18(v21);
    }
    --v8;
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
