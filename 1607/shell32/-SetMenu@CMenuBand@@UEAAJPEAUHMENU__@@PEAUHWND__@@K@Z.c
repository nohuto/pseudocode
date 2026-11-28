/*
 * XREFs of ?SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180054490
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x180054B54 (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 *     ??0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z @ 0x1800560E8 (--0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z.c)
 *     ?SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180056D20 (-SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::SetMenu(CMenuBand *this, HMENU a2, HWND a3, unsigned int a4)
{
  CMenuStaticToolbar *v6; // rcx
  unsigned int v9; // r10d
  __int64 (*v10)(void); // rax
  bool v12; // zf
  CMenuStaticToolbar *v13; // rax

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
      v13 = (CMenuStaticToolbar *)DirectUI::HAllocAndZero((DirectUI *)0x168);
      if ( v13 )
        v13 = CMenuStaticToolbar::CMenuStaticToolbar(
                v13,
                (CMenuBand *)((char *)this - 112),
                a2,
                a3,
                *((_DWORD *)this + 32),
                a4,
                (*((_DWORD *)this + 56) >> 27) & 1);
      *((_QWORD *)this + 11) = v13;
      if ( v13 )
        return (unsigned int)CMenuBand::_AddToolbar((CMenuBand *)((char *)this - 112), v13, a4);
      else
        return (unsigned int)-2147024882;
    }
    return v9;
  }
}
