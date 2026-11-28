/*
 * XREFs of ?_InitContextMenu@CAppListTileElement@@AEAAJXZ @ 0x1803F7470
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1803F640C (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1802E3008 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CAppListTileElement::_InitContextMenu(CAppListTileElement *this)
{
  int v2; // ebx
  __int64 Int; // rax
  DirectUI::Value *v4; // rbx
  struct DirectUI::Value *ValueList; // rax
  DirectUI::Value *v6; // rbx
  struct IDuiBehavior *v8; // [rsp+48h] [rbp+28h] BYREF
  DirectUI::Value *v9; // [rsp+50h] [rbp+30h] BYREF
  DirectUI::Value *v10; // [rsp+58h] [rbp+38h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v2 = DirectUI::ContextMenuBehavior::Create(&v8);
  if ( v2 >= 0 )
  {
    Int = DirectUI::Value::CreateInt(1LL, 0LL);
    v10 = 0LL;
    v4 = (DirectUI::Value *)Int;
    CValuePtr::Release(&v10);
    v10 = v4;
    if ( v4 )
    {
      ValueList = DirectUI::Value::CreateValueList(v4);
      v9 = 0LL;
      v6 = ValueList;
      CValuePtr::Release(&v9);
      v9 = v6;
      if ( v6 )
      {
        v2 = (*(__int64 (__fastcall **)(struct IDuiBehavior *, DirectUI::Value *))(*(_QWORD *)v8 + 24LL))(v8, v6);
        if ( v2 >= 0 )
          v2 = DirectUI::Element::AddBehavior(this, v8);
      }
      else
      {
        v2 = -2147024882;
      }
      CValuePtr::Release(&v9);
    }
    else
    {
      v2 = -2147024882;
    }
    CValuePtr::Release(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v2;
}
