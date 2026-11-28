/*
 * XREFs of ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x1800275D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x180027370 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ @ 0x180027568 (-_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ.c)
 *     ?_Initialize@CMenuBand@@AEAAJK@Z @ 0x180027E20 (-_Initialize@CMenuBand@@AEAAJK@Z.c)
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x1800282D0 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::Initialize(
        CMenuBand *this,
        struct IShellMenuCallback *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  CMenuBand *v6; // rbp
  unsigned int v8; // r15d
  CMenuBand *v9; // rcx
  int v12; // r12d
  IUnknown **v13; // rdi
  struct IShellMenuCallback *v14; // r14
  IUnknown *v15; // rdx
  struct IShellMenuCallbackVtbl *lpVtbl; // rax
  int v18; // r14d
  __int64 v19; // [rsp+20h] [rbp-48h] BYREF
  __int64 v20; // [rsp+28h] [rbp-40h] BYREF

  v6 = (CMenuBand *)((char *)this - 112);
  v8 = a5 | 0x10000000;
  v9 = (CMenuBand *)((char *)this - 112);
  if ( (a5 & 0x70000000) != 0 )
    v8 = a5;
  v12 = CMenuBand::_Initialize(v9, v8);
  if ( v12 >= 0 )
  {
    if ( a4 != -1 )
      *((_DWORD *)this + 33) = a4;
    if ( *((_DWORD *)this + 32) != -1 )
      *((_DWORD *)this + 32) = a3;
    if ( a2 )
    {
      v13 = (IUnknown **)((char *)this + 176);
      v14 = (struct IShellMenuCallback *)*((_QWORD *)this + 22);
      if ( !v14 )
        goto LABEL_22;
      if ( a2 != v14 )
      {
        lpVtbl = a2->lpVtbl;
        v20 = 0LL;
        v19 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IShellMenuCallback *, GUID *, __int64 *))lpVtbl->QueryInterface)(
               a2,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v20) < 0 )
          goto LABEL_22;
        v18 = ((__int64 (__fastcall *)(struct IShellMenuCallback *, GUID *, __int64 *))v14->lpVtbl->QueryInterface)(
                v14,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v19);
        if ( v18 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        if ( v18 < 0 || v20 != v19 )
        {
LABEL_22:
          if ( *((_QWORD *)this - 13) && (*((_BYTE *)this + 224) & 1) != 0 && (v8 & 0x10000) == 0 )
            IUnknown_SetSite(*v13, 0LL);
          SafeRelease<IUpdatableItemSet>((__int64 *)this + 22);
          *v13 = (IUnknown *)a2;
          ((void (__fastcall *)(struct IShellMenuCallback *))a2->lpVtbl->AddRef)(a2);
          v15 = (IUnknown *)*((_QWORD *)this - 13);
          if ( v15 && (*((_BYTE *)this + 224) & 1) != 0 && (v8 & 0x10000) == 0 )
            IUnknown_SetSite(*v13, v15);
          CMenuBand::_CallCB(v6, 2u, 0LL, (__int64)this + 216);
          if ( (unsigned int)CMenuBand::_CanAutoExpand(v6) )
            CMenuBand::_SetDefaultAutoExpandState(v6);
        }
      }
    }
  }
  return (unsigned int)v12;
}
