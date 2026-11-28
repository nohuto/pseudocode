/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x18036B768
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180366C50 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026B00 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_ff07f874c66ed46ef0ded51938113a31__Windows::UI::Xaml::Data::IPropertyChangedEventHandler_ @ 0x180361CB4 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_ff07f874c66ed46ef0ded51938113a31__Wind.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAPEBG@Z @ 0x1803625D8 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPr.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803628E0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180363B60 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x180364FB0 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803686AC (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18036A874 (-_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x18036B300 (-_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z @ 0x1804BBF18 (-GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CObservableItem::_SendPropertyChangedNotification(
        CObservableItem *this,
        const struct _tagpropertykey *a2,
        const struct _tagpropertykey *a3)
{
  int v3; // esi
  int v4; // r15d
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rbx
  int v10; // eax
  char v11; // bl
  const unsigned __int16 *StringRawBuffer; // rax
  CObservableItem *v13; // rcx
  const unsigned __int16 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  volatile int *v17; // rdx
  GUID v20; // [rsp+38h] [rbp-59h]
  HSTRING v21; // [rsp+48h] [rbp-49h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, HSTRING *); // [rsp+50h] [rbp-41h] BYREF
  HSTRING string; // [rsp+58h] [rbp-39h] BYREF
  __int64 v24; // [rsp+60h] [rbp-31h] BYREF
  struct _tagpropertykey v25; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int16 *v26; // [rsp+88h] [rbp-9h] BYREF
  __int64 v27; // [rsp+90h] [rbp-1h]
  __int64 v28; // [rsp+98h] [rbp+7h]
  unsigned __int16 *v29; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+A8h] [rbp+17h]
  __int64 v31; // [rsp+B0h] [rbp+1Fh]

  v3 = 0;
  v4 = *((_DWORD *)this + 60) - 1;
  do
  {
    if ( v4 < 0 )
      break;
    v22 = 0LL;
    v7 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
           (_QWORD *)this + 29,
           v4,
           (__int64 *)&v22);
    v8 = (__int64)v22;
    v3 = v7;
    if ( v7 >= 0 )
    {
      v22 = 0LL;
      *(_QWORD *)&v25.fmtid.Data1 = v8;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                  (__int64 *)&v25,
                  (__int64 *)&v22) < 0 )
      {
        v3 = 0;
        CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
          (_QWORD *)this + 29,
          v4);
      }
      else
      {
        string = 0LL;
        v9 = (__int64)v22;
        WindowsDeleteString(0LL);
        string = 0LL;
        v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 56LL))(v9, &string);
        v11 = 0;
        v3 = v10;
        if ( v10 >= 0 )
        {
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          v29 = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
          v30 = -1LL;
          v31 = -1LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          v27 = -1LL;
          v28 = -1LL;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v3 = CObservableItem::_ParsePropertyNameAndParameters(v13, StringRawBuffer, &v26, &v29);
          if ( v3 >= 0 )
          {
            if ( (unsigned int)operator==((__int64)a2, (__int64)&PKEY_Null)
              && (unsigned int)operator==((__int64)a3, (__int64)&PKEY_Null) )
            {
              goto LABEL_18;
            }
            WindowsDeleteString(0LL);
            v21 = 0LL;
            if ( (int)CObservableItem::_GetRemappedPropertyName(this, v26, &v21) >= 0 )
            {
              v14 = WindowsGetStringRawBuffer(v21, 0LL);
              if ( (int)GetPropertyKeyFromBindingPropertyName(v14, &v25) >= 0
                && ((unsigned int)operator==((__int64)a2, (__int64)&v25)
                 || (unsigned int)operator==(v15, (__int64)&PKEY_Null))
                && !(unsigned int)operator==((__int64)a3, (__int64)&v25) )
              {
                v11 = 1;
              }
            }
            WindowsDeleteString(v21);
            if ( v11 )
            {
LABEL_18:
              v21 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
              v3 = (**v22)(v22, &GUID_203fae0d_e1ac_4edd_ac1f_685221e2e178, &v21);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)v21 + 24LL))(v21);
                if ( v3 >= 0 )
                {
                  v24 = 0LL;
                  *(_QWORD *)&v25.fmtid.Data1 = WindowsGetStringRawBuffer(string, 0LL);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
                  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const * &>(
                         &v24,
                         (const unsigned __int16 **)&v25);
                  if ( v3 >= 0 )
                  {
                    *(_QWORD *)&v25.fmtid.Data1 = 0LL;
                    *(_QWORD *)v20.Data4 = v24;
                    AcquireSRWLockExclusive((PSRWLOCK)this + 27);
                    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
                      (__int64 *)&v25,
                      (volatile int *)this + 52);
                    if ( this != (CObservableItem *)-216LL )
                      ReleaseSRWLockExclusive((PSRWLOCK)this + 27);
                    v16 = *(_QWORD *)&v25.fmtid.Data1;
                    if ( *(_QWORD *)&v25.fmtid.Data1 )
                    {
                      *(_QWORD *)&v20.Data1 = ((unsigned __int64)this + 32) & -(__int64)(this != 0LL);
                      v25.fmtid = v20;
                      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_ff07f874c66ed46ef0ded51938113a31__Windows::UI::Xaml::Data::IPropertyChangedEventHandler_(
                        &v25,
                        v16,
                        (__int64)this + 208);
                      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                        v16,
                        v17);
                    }
                  }
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
                }
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    }
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    --v4;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
