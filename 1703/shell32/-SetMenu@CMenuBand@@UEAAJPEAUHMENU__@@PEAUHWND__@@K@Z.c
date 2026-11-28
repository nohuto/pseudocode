/*
 * XREFs of ?SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x18002DB50
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x18002D80C (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 *     ??0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z @ 0x18002F244 (--0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z.c)
 *     ?SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x18002FE20 (-SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::SetMenu(CMenuBand *this, HMENU a2, HWND a3, unsigned int a4)
{
  CMenuStaticToolbar *v6; // rcx
  unsigned int v9; // r10d
  __int64 (*v10)(void); // rax
  bool v12; // zf
  HANDLE ProcessHeap; // rax
  CMenuStaticToolbar *v14; // rax

  *((_QWORD *)this + 17) = a2;
  *((_DWORD *)this + 58) = a4;
  v6 = (CMenuStaticToolbar *)*((_QWORD *)this + 11);
  v9 = -2147467259;
  if ( v6 )
  {
    v10 = *(__int64 (**)(void))(*(_QWORD *)v6 + 224LL);
    if ( (char *)v10 == (char *)CMenuStaticToolbar::SetMenu )
      return CMenuStaticToolbar::SetMenu(v6, a2, a3, a4);
    else
      return v10();
  }
  else
  {
    v12 = (*((_BYTE *)this + 224) & 1) == 0;
    *((_QWORD *)this + 18) = a3;
    if ( !v12 )
      *(_QWORD *)(*((_QWORD *)this + 20) + 32LL) = a3;
    if ( a2 )
    {
      ProcessHeap = GetProcessHeap();
      v14 = (CMenuStaticToolbar *)HeapAlloc(ProcessHeap, 8u, 0x168uLL);
      if ( v14 )
        v14 = CMenuStaticToolbar::CMenuStaticToolbar(
                v14,
                (CMenuBand *)((char *)this - 112),
                a2,
                a3,
                *((_DWORD *)this + 32),
                a4,
                (*((_DWORD *)this + 56) >> 27) & 1);
      *((_QWORD *)this + 11) = v14;
      if ( v14 )
        return (unsigned int)CMenuBand::_AddToolbar((CMenuBand *)((char *)this - 112), v14, a4);
      else
        return (unsigned int)-2147024882;
    }
    return v9;
  }
}
