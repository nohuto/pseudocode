/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIFileSystemBindData@@U?$InterfaceList@UIFileSystemBindData2@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002BDD0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIFileSystemBindData@@U?$InterfaceList@UIFileSystemBindData2@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F9B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIFileSystemBindData@@U-$InterfaceL_ea_18011F9B0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFileSystemBindData,Microsoft::WRL::Details::InterfaceList<IFileSystemBindData2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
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
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_01e18d10_4d8b_11d2_855d_006008059367) )
    {
      *(_QWORD *)v8 = v9;
    }
    else
    {
      if ( !InlineIsEqualGUID(v7, &GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8) )
        return (unsigned int)-2147467262;
      *(_QWORD *)v8 = v10 + 8;
    }
    v11 = *(void (**)(void))(**(_QWORD **)v8 + 8LL);
  }
  v11();
  return v3;
}
