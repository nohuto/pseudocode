/*
 * XREFs of ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1803F54E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1803F51B8 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x1803F5208 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1803F56F8 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1803F58D0 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 */

__int64 __fastcall CAppListTileFactory::PopulateElementWithItemTiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        DirectUI::Element *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // eax
  _QWORD *v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rsi
  _QWORD *v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  DirectUI::Element *v18; // [rsp+38h] [rbp-38h] BYREF
  DirectUI::Element *v19; // [rsp+40h] [rbp-30h]
  unsigned int v20; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v22[3]; // [rsp+58h] [rbp-18h] BYREF
  char v23; // [rsp+A8h] [rbp+38h] BYREF

  v20 = 0;
  v19 = a4;
  DirectUI::Element::StartDefer(a4, &v20);
  v8 = DirectUI::Element::DestroyAll(a4, 1);
  if ( v8 >= 0 )
  {
    v17 = 0LL;
    v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
           (__int64)&v21,
           0,
           0);
    if ( v8 < 0 )
      goto LABEL_14;
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, char *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &v17,
             &v23) )
      {
        break;
      }
      v18 = 0LL;
      v8 = CAppListTileFactory::_CreateElementForItem(a1, v17, 0LL, a3, &v18);
      if ( v8 < 0 )
        goto LABEL_14;
      v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
             (__int64)&v21,
             v21 & 0xFFFFFFF,
             (__int64)v18);
      if ( v8 < 0 )
      {
        DirectUI::Element::Destroy(v18, 0);
        break;
      }
    }
    if ( v8 < 0 )
    {
LABEL_14:
      v11 = v21;
    }
    else
    {
      v11 = v21;
      v10 = v21 & 0xFFFFFFF;
      if ( (v21 & 0xFFFFFFF) != 0 )
      {
        v12 = v22;
        if ( (v21 & 0x10000000) != 0 )
          v12 = (_QWORD *)v22[0];
        v8 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD *, __int64))(*(_QWORD *)a4 + 128LL))(a4, v12, v10);
        v11 = v21;
      }
      if ( v8 >= 0 )
        goto LABEL_21;
    }
    if ( (v11 & 0xFFFFFFF) != 0 )
    {
      v13 = 0LL;
      v14 = v11 & 0xFFFFFFF;
      do
      {
        v15 = v22;
        if ( (v11 & 0x10000000) != 0 )
          v15 = (_QWORD *)v22[0];
        DirectUI::Element::Destroy((DirectUI::Element *)v15[v13], 0);
        v11 = v21;
        ++v13;
        --v14;
      }
      while ( v14 );
    }
    v21 = v11 & 0xF0000000;
LABEL_21:
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(&v21, v9, v10);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  }
  if ( v20 )
    DirectUI::Element::EndDefer(v19, v20);
  return (unsigned int)v8;
}
