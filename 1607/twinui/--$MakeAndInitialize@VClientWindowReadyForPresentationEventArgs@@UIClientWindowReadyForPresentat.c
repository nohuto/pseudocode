/*
 * XREFs of ??$MakeAndInitialize@VClientWindowReadyForPresentationEventArgs@@UIClientWindowReadyForPresentationChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEB_N@Details@WRL@Microsoft@@YAJPEAPEAUIClientWindowReadyForPresentationChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEB_N@Z @ 0x1800F32FC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_11f141fcc5ef1b67451ec476cbdbdb55_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800F3260 (-Run@-$CTaskWrapper@V_lambda_11f141fcc5ef1b67451ec476cbdbdb55_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ClientWindowReadyForPresentationEventArgs,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs,bool const &>(
        _QWORD *a1,
        _BYTE *a2)
{
  unsigned int v2; // edi
  _QWORD *v5; // rbx
  __int64 *v6; // r14
  __int64 v7; // rcx
  LPUNKNOWN v8; // rcx
  struct Microsoft::WRL::Details::ModuleBase *v9; // rcx
  __int64 (__fastcall *v10)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall *v11)(); // rax
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  LPUNKNOWN ppunkMarshal; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v16; // [rsp+60h] [rbp+18h]
  _QWORD *v17; // [rsp+68h] [rbp+20h]

  v2 = 0;
  *a1 = 0LL;
  v17 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v17;
  if ( !v17 )
    return (unsigned int)-2147024882;
  ppunkMarshal = 0LL;
  v17[2] = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v6 = v5 + 4;
  v5[4] = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v7 = *v6;
    if ( *v6 )
    {
      *v6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    ((void (__fastcall *)(LPUNKNOWN, GUID *, _QWORD *))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &GUID_00000003_0000_0000_c000_000000000046,
      v5 + 4);
  }
  v8 = ppunkMarshal;
  if ( ppunkMarshal )
  {
    ppunkMarshal = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v8->Release)(v8);
  }
  v9 = Microsoft::WRL::Details::ModuleBase::module_;
  *v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  v5[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IWeakReferenceSource'};
  v5[2] = &ClientWindowReadyForPresentationEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v5[6] = 1LL;
  if ( v9 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
  v16 = v5;
  *v5 = &ClientWindowReadyForPresentationEventArgs::`vftable';
  v5[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IWeakReferenceSource'};
  v5[2] = &ClientWindowReadyForPresentationEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_BYTE *)v5 + 56) = *a2;
  v10 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*v5;
  if ( (char *)v10 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_1bc9ba7f_de91_484e_932a_c84e6dcc9826, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(&GUID_1bc9ba7f_de91_484e_932a_c84e6dcc9826, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a1 = v5;
      v11 = *(__int64 (__fastcall **)())(*v5 + 8LL);
    }
    else
    {
      *a1 = v5;
      v11 = *(__int64 (__fastcall **)())(*v5 + 8LL);
      if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef )
      {
        v12 = v5[6];
        while ( v12 >= 0 )
        {
          if ( (_DWORD)v12 != 0x7FFFFFFF )
          {
            v13 = v12;
            v12 = _InterlockedCompareExchange64(v5 + 6, v12 + 1, v12);
            if ( v13 != v12 )
              continue;
          }
          goto LABEL_20;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v12 + 16));
LABEL_20:
        v5 = v16;
        goto LABEL_24;
      }
    }
    ((void (__fastcall *)(_QWORD *))v11)(v5);
  }
  else
  {
    v2 = v10(v5, &GUID_1bc9ba7f_de91_484e_932a_c84e6dcc9826, a1);
  }
LABEL_24:
  (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return v2;
}
