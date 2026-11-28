/*
 * XREFs of ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x18019C0A8
 * Callers:
 *     ?OnSingletonInit@CStartSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18019C330 (-OnSingletonInit@CStartSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x18028697C (-ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
TileDataLayerItemWrappers::TDLViewInfoHelper *__fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this,
        struct ITileViewInformation *a2)
{
  *(_DWORD *)this = 0;
  *(_QWORD *)((char *)this + 4) = 31LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *(GUID *)((char *)this + 88) = GUID_NULL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct ITileViewInformation *))(*(_QWORD *)a2 + 8LL))(a2);
  TileDataLayerItemWrappers::TDLViewInfoHelper::ClearRetryPropertyTables(this);
  return this;
}
