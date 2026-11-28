/*
 * XREFs of ??0TileHelper@CreativeFramework@@QEAA@AEBV01@@Z @ 0x1802739F8
 * Callers:
 *     ?MakeAndInitialize@SuggestedItemTempTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x180274258 (-MakeAndInitialize@SuggestedItemTempTileHelper@CreativeFramework@@SA-AV12@XZ.c)
 *     ?MakeAndInitialize@SuggestedItemTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x180274320 (-MakeAndInitialize@SuggestedItemTileHelper@CreativeFramework@@SA-AV12@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CreativeFramework::TileHelper *__fastcall CreativeFramework::TileHelper::TileHelper(
        CreativeFramework::TileHelper *this,
        const struct CreativeFramework::TileHelper *a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rsi

  *(_QWORD *)this = &CreativeFramework::SuggestedItemTempTileHelper::`vftable';
  *(_OWORD *)((char *)this + 8) = *(_OWORD *)((char *)a2 + 8);
  v4 = (_QWORD *)((char *)this + 24);
  *v4 = *((_QWORD *)a2 + 3);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v4);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)this + 4);
  v5 = *((_QWORD *)a2 + 5);
  *((_QWORD *)this + 5) = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return this;
}
