/*
 * XREFs of ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x18011DAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18011D6F4 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ @ 0x18011D93C (-_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ.c)
 *     ?_Initialize@CMenuBand@@AEAAJK@Z @ 0x18011E0C4 (-_Initialize@CMenuBand@@AEAAJK@Z.c)
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x18011E5C8 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 *     SHIsSameObject @ 0x1801209AC (SHIsSameObject.c)
 */

__int64 __fastcall CMenuBand::Initialize(CMenuBand *this, IUnknown *a2, int a3, int a4, unsigned int a5)
{
  unsigned int v5; // esi
  CMenuBand *v10; // rbp
  int v11; // r12d
  IUnknown **v12; // r14
  IUnknown *v13; // rdx

  v5 = a5;
  if ( (a5 & 0x70000000) == 0 )
    v5 = a5 | 0x10000000;
  v10 = (CMenuBand *)((char *)this - 112);
  v11 = CMenuBand::_Initialize((CMenuBand *)((char *)this - 112), v5);
  if ( v11 >= 0 )
  {
    if ( a4 != -1 )
      *((_DWORD *)this + 33) = a4;
    if ( *((_DWORD *)this + 32) != -1 )
      *((_DWORD *)this + 32) = a3;
    if ( a2 )
    {
      v12 = (IUnknown **)((char *)this + 176);
      if ( !(unsigned int)SHIsSameObject(a2) )
      {
        if ( *((_QWORD *)this - 13) && (*((_BYTE *)this + 224) & 1) != 0 && (v5 & 0x10000) == 0 )
          IUnknown_SetSite(*v12, 0LL);
        SafeRelease<IShellItemArray>((__int64 *)this + 22);
        *v12 = a2;
        ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
        v13 = (IUnknown *)*((_QWORD *)this - 13);
        if ( v13 && (*((_BYTE *)this + 224) & 1) != 0 && (v5 & 0x10000) == 0 )
          IUnknown_SetSite(*v12, v13);
        CMenuBand::_CallCB(v10, 2u, 0LL, (__int64)this + 216);
        if ( (unsigned int)CMenuBand::_CanAutoExpand(v10) )
          CMenuBand::_SetDefaultAutoExpandState(v10);
      }
    }
  }
  return (unsigned int)v11;
}
