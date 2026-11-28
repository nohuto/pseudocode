/*
 * XREFs of ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800C9668
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800C9248 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18001CA4C (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800C3538 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_SetTileViewInfo@CListViewHost@@AEAAXXZ @ 0x1803B2DD8 (-_SetTileViewInfo@CListViewHost@@AEAAXXZ.c)
 */

void __fastcall CListViewHost::_OnPreViewModeSwitch(struct _DPA **this, enum FOLDERVIEWMODE a2, enum FOLDERVIEWMODE a3)
{
  int v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8

  if ( a3 == FVM_TILE )
    CListViewHost::_SetTileViewInfo((CListViewHost *)this);
  if ( a2 )
  {
    *((_DWORD *)this + 212) &= 0xFFFFFFFC;
    if ( ((_BYTE)this[124] & 0x20) == 0 )
      CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(this + 25);
  }
  if ( ((_DWORD)this[124] & 0x20000) != 0 )
  {
    v9 = LogicalViewModeFromViewMode(a3);
    v11 = 0LL;
    if ( v9 == 3 )
      v11 = (unsigned int)v10;
    (*(void (__fastcall **)(struct _DPA *, __int64, __int64, _QWORD))(*(_QWORD *)this[109] + 648LL))(
      this[109],
      v10,
      v11,
      0LL);
  }
  v6 = *((_DWORD *)this + 248);
  v7 = 0x200000;
  if ( a3 != FVM_THUMBNAIL )
    v7 = 0;
  v8 = v7;
  if ( (v6 & 0x200000) != 0 && (a3 != FVM_TILE || (v6 & 0x2000000) != 0) )
    v8 = v7 | 0x20;
  (*(void (__fastcall **)(struct _DPA *, __int64, __int64, _QWORD))(*(_QWORD *)this[109] + 648LL))(
    this[109],
    2097184LL,
    v8,
    0LL);
}
