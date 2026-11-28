/*
 * XREFs of ?GetPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018AFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800501FC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x180053F58 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x180094BF8 (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 *     ?_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ @ 0x18018C688 (-_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801B7884 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::GetPossibleValues(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        struct IInspectable **a2)
{
  unsigned int v4; // esi
  int inited; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdi
  __int64 v9; // rbx
  void *v10; // rax
  int v11; // r14d
  unsigned int v12; // ebp
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  unsigned int v15; // ebx
  const WCHAR **v16; // r14
  int appended; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0;
  *a2 = 0LL;
  inited = SystemSettings::Input::CInputTouchPadSetScrollDirection::_InitPossibleValues(this);
  v6 = inited;
  if ( inited >= 0 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
    v8 = 0LL;
    v19 = 0LL;
    v9 = 0LL;
    v10 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10
      && (v9 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v10)) != 0 )
    {
      v11 = 0;
    }
    else
    {
      v11 = -1;
    }
    v12 = -2147024882;
    if ( v11 != -1 )
    {
      v12 = 0;
      v8 = v9;
      v9 = 0LL;
      v19 = v8;
    }
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v11 == -1 )
    {
      v13 = v12;
      v14 = 138LL;
    }
    else
    {
      v15 = 0;
      v16 = (const WCHAR **)((char *)this + 248);
      do
      {
        appended = SystemSettings::DataModel::AppendStringToVector(*v16, v8);
        v12 = appended;
        if ( appended < 0 )
        {
          v14 = 141LL;
          goto LABEL_19;
        }
        ++v15;
        v16 += 3;
      }
      while ( v15 < 2 );
      appended = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>>(
                   v8,
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   a2);
      v12 = appended;
      if ( appended >= 0 )
        goto LABEL_21;
      v14 = 143LL;
LABEL_19:
      v13 = (unsigned int)appended;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)v13);
    v4 = v12;
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x87,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)inited);
    return v6;
  }
}
