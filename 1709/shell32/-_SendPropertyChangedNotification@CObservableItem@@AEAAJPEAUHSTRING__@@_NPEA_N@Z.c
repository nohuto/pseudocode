/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z @ 0x1803697D0
 * Callers:
 *     ?NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z @ 0x180364960 (-NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x1803606AC (--$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAPEBG@Z @ 0x180361274 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPr.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180361560 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x180363428 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18036673C (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x180369138 (-_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall CObservableItem::_SendPropertyChangedNotification(
        CObservableItem *this,
        HSTRING a2,
        char a3,
        bool *a4)
{
  int v6; // ebx
  PCWSTR StringRawBuffer; // r12
  int v8; // esi
  __int64 v9; // rbx
  bool v10; // di
  const unsigned __int16 *v11; // r14
  CObservableItem *v12; // rcx
  const WCHAR *v13; // rcx
  const WCHAR *v14; // r8
  const WCHAR *v15; // rcx
  __int64 v16; // r8
  __int64 v19; // [rsp+38h] [rbp-41h] BYREF
  PCWSTR v20; // [rsp+40h] [rbp-39h] BYREF
  HSTRING string; // [rsp+48h] [rbp-31h] BYREF
  __int64 v22; // [rsp+50h] [rbp-29h] BYREF
  __int64 v23; // [rsp+58h] [rbp-21h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-19h] BYREF
  LPCWCH lpString2; // [rsp+68h] [rbp-11h] BYREF
  __int64 v26; // [rsp+70h] [rbp-9h]
  __int64 v27; // [rsp+78h] [rbp-1h]
  unsigned __int16 *v28; // [rsp+80h] [rbp+7h] BYREF
  __int64 v29; // [rsp+88h] [rbp+Fh]
  __int64 v30; // [rsp+90h] [rbp+17h]

  *a4 = 0;
  v6 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v8 = *((_DWORD *)this + 64) - 1;
  do
  {
    if ( v8 < 0 )
      break;
    v19 = 0LL;
    v6 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
           (_QWORD *)this + 31,
           v8,
           &v19);
    if ( v6 >= 0 )
    {
      v24 = 0LL;
      if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                  &v19,
                  (__int64 *)&v24) < 0 )
      {
        v6 = 0;
        CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
          (_QWORD *)this + 31,
          v8);
      }
      else
      {
        string = 0LL;
        v9 = (__int64)v24;
        WindowsDeleteString(0LL);
        string = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 56LL))(v9, &string);
        if ( v6 >= 0 )
        {
          v10 = 0;
          v11 = WindowsGetStringRawBuffer(string, 0LL);
          if ( a3 )
          {
            lpString2 = 0LL;
            v26 = 0LL;
            v27 = 0LL;
            v28 = 0LL;
            v29 = 0LL;
            v30 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
            v29 = -1LL;
            v30 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
            v26 = -1LL;
            v27 = -1LL;
            v6 = CObservableItem::_ParsePropertyNameAndParameters(v12, v11, (unsigned __int16 **)&lpString2, &v28);
            if ( v6 >= 0 )
            {
              v13 = &pszStart;
              if ( StringRawBuffer )
                v13 = StringRawBuffer;
              v10 = CompareStringOrdinal(v13, -1, lpString2, -1, 1) == 2;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
          }
          else
          {
            v14 = &pszStart;
            v15 = &pszStart;
            if ( v11 )
              v14 = v11;
            if ( StringRawBuffer )
              v15 = StringRawBuffer;
            v10 = CompareStringOrdinal(v15, -1, v14, -1, 1) == 2;
          }
          if ( v6 >= 0 && v10 )
          {
            v23 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
            v6 = (**v24)(v24, &GUID_203fae0d_e1ac_4edd_ac1f_685221e2e178, &v23);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
              if ( v6 >= 0 )
              {
                v22 = 0LL;
                v20 = WindowsGetStringRawBuffer(string, 0LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
                v6 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const * &>(
                       &v22,
                       &v20);
                if ( v6 >= 0 )
                {
                  v16 = v22;
                  *a4 = 1;
                  Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
                    (RTL_SRWLOCK *)this + 28,
                    ((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                    v16);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
          }
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    }
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    --v8;
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
