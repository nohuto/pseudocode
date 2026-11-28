/*
 * XREFs of BindCtx_RegisterObjectParam @ 0x180097B74
 * Callers:
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800646E0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     TBCRegisterObjectParam @ 0x180097D00 (TBCRegisterObjectParam.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x180097CD0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?RegisterObjectParam@CThreadBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z @ 0x180097F80 (-RegisterObjectParam@CThreadBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam(IBindCtx *a1, unsigned __int16 *a2, struct IUnknown *a3, LPBC *a4)
{
  LPBC v7; // r14
  CDummyUnknown *v8; // rbx
  HRESULT (__stdcall *RegisterObjectParam)(IBindCtx *, LPOLESTR, IUnknown *); // rax
  HRESULT v10; // eax
  HRESULT BindCtx; // edi
  char *v13; // rax

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  v7 = *a4;
  v8 = 0LL;
  if ( !a3 )
  {
    v13 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v8 = (CDummyUnknown *)v13;
    if ( v13 )
    {
      *((_QWORD *)v13 + 4) = 0LL;
      *(_QWORD *)v13 = &CDummyUnknown::`vftable'{for `IOleWindow'};
      *((_QWORD *)v13 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
      *((_QWORD *)v13 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
      *((_DWORD *)v13 + 6) = 1;
      *((_DWORD *)v13 + 14) = 0;
      *(GUID *)(v13 + 40) = GUID_NULL;
    }
    else
    {
      v8 = 0LL;
    }
    BindCtx = v8 == 0LL ? 0x8007000E : 0;
    if ( !v8 )
      goto LABEL_18;
    a3 = (struct IUnknown *)v8;
  }
  RegisterObjectParam = v7->lpVtbl->RegisterObjectParam;
  if ( (char *)RegisterObjectParam == (char *)CThreadBindCtx::RegisterObjectParam )
    v10 = CThreadBindCtx::RegisterObjectParam((CThreadBindCtx *)v7, a2, a3);
  else
    v10 = ((__int64 (__fastcall *)(LPBC, unsigned __int16 *, struct IUnknown *))RegisterObjectParam)(v7, a2, a3);
  BindCtx = v10;
  if ( v8 )
    CDummyUnknown::Release(v8);
  if ( BindCtx < 0 )
LABEL_18:
    SafeRelease<IBindCtx>(a4);
  return (unsigned int)BindCtx;
}
