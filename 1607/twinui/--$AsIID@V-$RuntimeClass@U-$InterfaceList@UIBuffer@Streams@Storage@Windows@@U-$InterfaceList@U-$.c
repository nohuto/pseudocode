/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIBuffer@Streams@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIBufferByteAccess@Streams@Storage@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIMarshal@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0BD@@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$0BD@@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIBuffer@Streams@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIBufferByteAccess@Streams@Storage@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIMarshal@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0BD@@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800DF40C
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIBuffer@Streams@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIBufferByteAccess@Streams@Storage@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIMarshal@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0BD@@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF290 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIBuffer@Streams@Storage@Windows@@U-$InterfaceLi.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VViewEventArgsBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DF240 (-AddRef@-$RuntimeClass@U-$InterfaceList@VViewEventArgsBase@@VNil@Details@WRL@Microsoft@@@Details.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<19>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IBuffer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Storage::Streams::IBufferByteAccess>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<19>,1,1,0>>(
        void *a1,
        __int64 a2,
        void **a3)
{
  const struct _GUID *v3; // r9
  int CanCastTo; // ebx
  void *v5; // rcx
  __int64 (__fastcall *v6)(__int64); // rax
  const GUID *v8; // rcx
  void *v9; // r10
  const GUID *v10; // rcx
  __int64 v11; // r10

  *a3 = 0LL;
  v3 = (const struct _GUID *)a2;
  if ( (*(_DWORD *)a2
     || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
     || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
     || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4])
    && (*(_DWORD *)a2 != -1350114592
     || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
     || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
     || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4]) )
  {
    if ( *(_DWORD *)a2 == -1873145888
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_905a0fe0_bc53_11df_8c49_001e4fc686da.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_905a0fe0_bc53_11df_8c49_001e4fc686da.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_905a0fe0_bc53_11df_8c49_001e4fc686da.Data4[4] )
    {
      *a3 = a1;
    }
    else
    {
      if ( !InlineIsEqualGUID((const GUID *)a2, &GUID_00000038_0000_0000_c000_000000000046) )
      {
        if ( InlineIsEqualGUID(v8, &GUID_905a0fef_bc53_11df_8c49_001e4fc686da)
          || InlineIsEqualGUID(v10, &GUID_00000003_0000_0000_c000_000000000046) )
        {
          *a3 = (void *)v11;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v11 + 8), v3, a3);
        }
        if ( CanCastTo < 0 )
          return (unsigned int)CanCastTo;
        goto LABEL_9;
      }
      *a3 = v9;
    }
    CanCastTo = 0;
LABEL_9:
    v5 = *a3;
    v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 8LL);
    if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef((__int64)v5);
    else
      ((void (__fastcall *)(void *, __int64 (__fastcall *)(__int64), void **, const struct _GUID *))v6)(
        v5,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef,
        a3,
        v3);
    return (unsigned int)CanCastTo;
  }
  *a3 = a1;
  (*(void (__fastcall **)(void *, __int64, void **, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
