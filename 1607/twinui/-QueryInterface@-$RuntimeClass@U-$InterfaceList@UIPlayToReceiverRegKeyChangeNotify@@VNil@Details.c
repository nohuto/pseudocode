/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPlayToReceiverRegKeyChangeNotify@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DAA20
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPlayToReceiverManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801620C0 (-CreateInstance@-$SimpleClassFactory@VCPlayToReceiverManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 *     ??$MakeAndInitialize@VCPlayToReceiverManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18016353C (--$MakeAndInitialize@VCPlayToReceiverManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPlayToReceiverRegKeyChangeNotify@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E9710 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIPlayToReceiverRegKeyChangeNotify@_ea_1801E9710.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?AddRef@CFileSavePickerUI@@UEAAKXZ @ 0x1800DAAC0 (-AddRef@CFileSavePickerUI@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  CFileSavePickerUI **v5; // r8
  CFileSavePickerUI *v6; // r10
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  _DWORD *v9; // r9
  __int64 v10; // r10
  unsigned int (__fastcall *v12)(CFileSavePickerUI *__hidden); // rax

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = v6;
    v12 = *(unsigned int (__fastcall **)(CFileSavePickerUI *__hidden))(*(_QWORD *)v6 + 8LL);
    if ( v12 == CFileSavePickerUI::AddRef )
      CFileSavePickerUI::AddRef(v6);
    else
      v12(v6);
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_eea98900_b370_4714_b7b1_d72ebf05c938) )
    {
      *v8 = v10;
LABEL_16:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
      return v3;
    }
    if ( *v9 == 56
      && v9[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
      && v9[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
      && v9[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
    {
      *v8 = v10 + 8;
      goto LABEL_16;
    }
    return (unsigned int)-2147467262;
  }
  return v3;
}
