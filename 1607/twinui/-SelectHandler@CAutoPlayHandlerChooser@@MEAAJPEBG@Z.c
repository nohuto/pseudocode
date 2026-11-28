/*
 * XREFs of ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x1802E3150
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1802E8810 (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1802E92BC (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1802E95D4 (-_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1802E9AB4 (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x1802E2334 (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1802E51F4 (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::SelectHandler(CAutoPlayHandlerChooser *this, const unsigned __int16 *a2)
{
  AutoPlayTile *v3; // rax
  AutoPlayTile *v4; // rbx
  struct IAutoplayHandler *v5; // rsi
  struct IAutoplayHandler *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && (v3 = CAutoPlayHandlerChooser::_TileFromID(this, a2), (v4 = v3) != 0LL) )
  {
    v7 = 0LL;
    AutoPlayTile::GetHandler(v3, &v7);
    v5 = v7;
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 30, (__int64)v7);
      (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(AutoPlayTile *))(*(_QWORD *)v4 + 168LL))(v4);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  }
  return 0LL;
}
