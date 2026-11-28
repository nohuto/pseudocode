/*
 * XREFs of ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802B8DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800248EC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1801C3674 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 */

__int64 __fastcall CExplorerCommandOverIContextMenu::EnumSubCommands(
        CExplorerCommandOverIContextMenu *this,
        struct IEnumExplorerCommand **a2)
{
  LPVOID *v4; // rax
  LPVOID *v5; // rdi
  LPVOID *v6; // rcx
  HRESULT inited; // ebx
  IID rclsid; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = (LPVOID *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = 0LL;
    v6 = v4;
    *((_DWORD *)v4 + 8) = 1;
    *v4 = &CEnumExplorerCommandOverIContextMenu::`vftable'{for `CObjectWithSite'};
    v4[2] = &CEnumExplorerCommandOverIContextMenu::`vftable'{for `IEnumExplorerCommand'};
    v4[3] = &CEnumExplorerCommandOverIContextMenu::`vftable'{for `IShellExtInit'};
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[7] = 0LL;
  }
  else
  {
    v5 = 0LL;
    v6 = 0LL;
  }
  inited = v5 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    rclsid = *(IID *)((char *)this + 72);
    inited = CoCreateInstance(&rclsid, 0LL, 3u, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, v5 + 6);
    if ( inited >= 0 )
    {
      inited = IShellExtInit_Initialize(
                 (struct IUnknown *)((unsigned __int64)(v5 + 2) & -(__int64)(v5 != 0LL)),
                 0LL,
                 *((struct IDataObject **)this + 11),
                 0LL);
      if ( inited >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)this + 12, 0LL);
        inited = (*(__int64 (__fastcall **)(LPVOID *, GUID *, char *))*v5)(
                   v5,
                   &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                   (char *)this + 96);
        if ( inited >= 0 )
          inited = (*(__int64 (__fastcall **)(LPVOID *, GUID *, struct IEnumExplorerCommand **))*v5)(
                     v5,
                     &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                     a2);
      }
    }
  }
  if ( v5 )
    (*((void (__fastcall **)(LPVOID *))*v5 + 2))(v5);
  return (unsigned int)inited;
}
