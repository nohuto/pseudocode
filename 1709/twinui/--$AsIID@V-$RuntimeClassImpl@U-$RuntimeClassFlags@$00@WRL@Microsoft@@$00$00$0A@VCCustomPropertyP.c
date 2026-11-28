/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1802205E8
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180224D10 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_180224D10.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  const _GUID *v10; // r10
  int v11; // ebx
  int v12; // eax
  __int64 v13; // r9
  const _GUID *v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r9

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    v11 = -2147467262;
    if ( InlineIsEqualGUID(v6, &GUID_7c925755_3e48_42b4_8677_76372267033f) )
    {
      *v8 = v9;
    }
    else
    {
      if ( !InlineIsEqualGUID(v7, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
      {
        v12 = -2147467262;
LABEL_9:
        if ( v12 >= 0 )
        {
          v11 = 0;
          goto LABEL_17;
        }
        if ( InlineIsEqualGUID(v10, &GUID_00000038_0000_0000_c000_000000000046) )
        {
          *v8 = v15;
        }
        else
        {
          if ( !InlineIsEqualGUID(v14, &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552) )
            goto LABEL_16;
          *v8 = v16 + 8;
        }
        v11 = 0;
LABEL_16:
        if ( v11 < 0 )
          return (unsigned int)v11;
LABEL_17:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
        return (unsigned int)v11;
      }
      *v8 = v13 + 8;
    }
    v12 = 0;
    goto LABEL_9;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
