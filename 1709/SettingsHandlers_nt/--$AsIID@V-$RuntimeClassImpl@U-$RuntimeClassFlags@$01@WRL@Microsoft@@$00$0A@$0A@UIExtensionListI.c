/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801E6AEC
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EC450 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801EC450.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  int v4; // ebx
  __int64 v5; // rcx

  *a3 = 0LL;
  if ( !*a2
    && a2[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  if ( *a2 == 1372073482
    && a2[1] == *(_DWORD *)&GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4.Data2
    && a2[2] == *(_DWORD *)GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4.Data4
    && a2[3] == *(_DWORD *)&GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4.Data4[4] )
  {
    *a3 = a1;
    v4 = 0;
LABEL_24:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v4;
  }
  v5 = a1 + 8;
  if ( *a2 == -1653799209
    && a2[1] == *(_DWORD *)&GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5.Data2
    && a2[2] == *(_DWORD *)GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5.Data4
    && a2[3] == *(_DWORD *)&GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5.Data4[4] )
  {
    *a3 = v5;
LABEL_16:
    v4 = 0;
    goto LABEL_23;
  }
  if ( *a2 == 2090673846
    && a2[1] == *(_DWORD *)&GUID_7c9d26b6_c493_49b3_b66a_80bef106286b.Data2
    && a2[2] == *(_DWORD *)GUID_7c9d26b6_c493_49b3_b66a_80bef106286b.Data4
    && a2[3] == *(_DWORD *)&GUID_7c9d26b6_c493_49b3_b66a_80bef106286b.Data4[4] )
  {
    *a3 = v5 + 8;
    goto LABEL_16;
  }
  v4 = -2147467262;
LABEL_23:
  if ( v4 >= 0 )
    goto LABEL_24;
  return (unsigned int)v4;
}
