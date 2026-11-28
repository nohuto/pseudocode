/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClientWindowReadyForPresentationChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3500
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClientWindowReadyForPresentationChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ED8A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIClientWindowReadyForPresentationC_ea_1801ED8A0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClientWindowReadyForPresentationChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ED8B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIClientWindowReadyForPresentationC_ea_1801ED8B0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  void **v4; // r8
  __int64 v5; // r10
  const GUID *v6; // rcx
  _DWORD *v7; // r9
  unsigned int CanCastTo; // ebx
  const struct _GUID *v9; // r9
  _QWORD *v10; // rdx
  __int64 (__fastcall *v11)(); // rax
  signed __int64 v12; // rax
  signed __int64 v13; // rtt

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = (void *)v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( *v7 == 466205311
    && v7[1] == *(_DWORD *)&GUID_1bc9ba7f_de91_484e_932a_c84e6dcc9826.Data2
    && v7[2] == *(_DWORD *)GUID_1bc9ba7f_de91_484e_932a_c84e6dcc9826.Data4
    && v7[3] == *(_DWORD *)&GUID_1bc9ba7f_de91_484e_932a_c84e6dcc9826.Data4[4]
    || InlineIsEqualGUID(v6, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    *v4 = (void *)v5;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v5 + 8), v9, v4);
    if ( (CanCastTo & 0x80000000) != 0 )
      return CanCastTo;
  }
  v10 = *v4;
  v11 = *(__int64 (__fastcall **)())(*(_QWORD *)*v4 + 8LL);
  if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef )
  {
    v12 = v10[6];
    while ( v12 >= 0 )
    {
      if ( (_DWORD)v12 != 0x7FFFFFFF )
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange64(v10 + 6, v12 + 1, v12);
        if ( v13 != v12 )
          continue;
      }
      return CanCastTo;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v12 + 16));
  }
  else
  {
    ((void (__fastcall *)(void *))v11)(*v4);
  }
  return CanCastTo;
}
