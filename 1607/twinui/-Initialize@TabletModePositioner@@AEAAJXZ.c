/*
 * XREFs of ?Initialize@TabletModePositioner@@AEAAJXZ @ 0x18006C65C
 * Callers:
 *     ?Run@?$CTaskWrapper@AEAV_lambda_a697be17d38fb800da02fe8874613ba4_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18019EBF0 (-Run@-$CTaskWrapper@AEAV_lambda_a697be17d38fb800da02fe8874613ba4_@@@ComTaskPool@Internal@Windows.c)
 * Callees:
 *     ?ChromeManager_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180067BDC (-ChromeManager_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x18006C6FC (-InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PositionAdjustmentHistory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18019DBC4 (-PositionAdjustmentHistory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::Initialize(struct IUnknown *this, const struct _GUID *a2)
{
  struct IUnknown *v3; // rdi
  IUnknown_vtbl *v4; // rcx
  int Instance; // eax
  unsigned int v6; // esi
  IUnknown_vtbl *v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( LODWORD(this[22].__vftable) )
    return 0LL;
  v3 = this + 32;
  v4 = this[32].__vftable;
  if ( v4 )
  {
    v3->__vftable = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v4->QueryInterface + 2))(v4);
  }
  Instance = ChromeManager_CreateInstance(this, a2, (void **)&v3->__vftable);
  v6 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4FD,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)Instance,
      v13);
    return v6;
  }
  else
  {
    IUnknown_SetSite((IUnknown *)v3->__vftable, this);
    v7 = this[33].__vftable;
    if ( v7 )
    {
      this[33].__vftable = 0LL;
      (*((void (__fastcall **)(IUnknown_vtbl *))v7->QueryInterface + 2))(v7);
    }
    v8 = PositionAdjustmentHistory_CreateInstance((const struct _GUID *)v7, (void **)&this[33].__vftable);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x502,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v8,
        v13);
      return v9;
    }
    else
    {
      v10 = TabletModePositioner::InitializeAppLayoutForStartup((TabletModePositioner *)this);
      v11 = v10;
      if ( v10 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x506,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v10,
        v13);
      return v11;
    }
  }
}
