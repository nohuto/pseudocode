/*
 * XREFs of ?IOleObject_SetExtent@CComControlBase@ATL@@QEAAJKPEAUtagSIZE@@@Z @ 0x18043D098
 * Callers:
 *     ?SetExtent@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJKPEAUtagSIZE@@@Z @ 0x18043ECA0 (-SetExtent@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJKPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?FireViewChange@CComControlBase@ATL@@QEAAJXZ @ 0x18043C178 (-FireViewChange@CComControlBase@ATL@@QEAAJXZ.c)
 *     ?SendOnDataChange@CComControlBase@ATL@@QEAAJK@Z @ 0x18043EADC (-SendOnDataChange@CComControlBase@ATL@@QEAAJK@Z.c)
 */

__int64 __fastcall ATL::CComControlBase::IOleObject_SetExtent(ATL::CComControlBase *this, int a2, struct tagSIZE *a3)
{
  struct tagSIZE v5; // rax
  BOOL v6; // ecx
  unsigned int v7; // edx

  if ( a2 != 1 )
    return 2147745899LL;
  if ( !a3 )
    return 2147500035LL;
  v5 = *a3;
  v6 = *a3 == *((_QWORD *)this + 7);
  if ( (*((_DWORD *)this + 26) & 0x200) != 0 )
    return !v6 ? 0x80004005 : 0;
  v7 = 0;
  if ( v5 != *((_QWORD *)this + 8) )
  {
    *((struct tagSIZE *)this + 8) = v5;
    v7 = 1;
  }
  if ( (*((_DWORD *)this + 26) & 0x800) != 0 && !v6 )
  {
    v7 = 1;
    *((struct tagSIZE *)this + 7) = *a3;
  }
  if ( (*((_DWORD *)this + 26) & 0x400) != 0 )
  {
    if ( v7 )
    {
      ATL::CComControlBase::SendOnDataChange(this, v7);
      ATL::CComControlBase::FireViewChange(this);
    }
  }
  return 0LL;
}
