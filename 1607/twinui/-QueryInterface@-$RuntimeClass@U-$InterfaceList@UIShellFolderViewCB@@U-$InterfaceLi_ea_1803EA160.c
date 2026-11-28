/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIShellFolderViewCB@@U?$InterfaceList@UIFolderViewSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EA160
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIShellFolderViewCB@@U?$InterfaceList@UIFolderViewSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E41B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIShellFolderViewCB@@U-$InterfaceList@UIFolderVi.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellFolderViewCB,Microsoft::WRL::Details::InterfaceList<IFolderViewSettings,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  const GUID *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r9
  void (*v11)(void); // rax

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    v11 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v4, &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262) )
  {
    *(_QWORD *)v8 = v9;
LABEL_6:
    v11 = *(void (**)(void))(**(_QWORD **)v8 + 8LL);
LABEL_9:
    v11();
    return v3;
  }
  if ( InlineIsEqualGUID(v7, &GUID_ae8c987d_8797_4ed3_be72_2a47dd938db0) )
  {
    *(_QWORD *)v8 = v10 + 8;
    goto LABEL_6;
  }
  return (unsigned int)-2147467262;
}
