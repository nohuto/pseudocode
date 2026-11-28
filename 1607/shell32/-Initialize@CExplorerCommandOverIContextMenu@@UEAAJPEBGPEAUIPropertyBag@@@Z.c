/*
 * XREFs of ?Initialize@CExplorerCommandOverIContextMenu@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18034FE70
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExplorerCommandStateOverIContextMenu@@QEAA@XZ @ 0x180013E28 (--0CExplorerCommandStateOverIContextMenu@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CExplorerCommandOverIContextMenu::Initialize(
        CExplorerCommandOverIContextMenu *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  HRESULT result; // eax
  CExplorerCommandStateOverIContextMenu *v5; // rax
  CExplorerCommandStateOverIContextMenu *v6; // rbx
  __int64 v7; // rcx
  char v8; // si
  __int128 v9; // xmm6

  result = *((_BYTE *)this + 40) == 0 ? 0x80004005 : 0;
  if ( a3 && !*((_BYTE *)this + 40) )
  {
    result = PSPropertyBag_ReadGUID(a3, L"MenuId", (GUID *)((char *)this + 8));
    if ( result >= 0 )
    {
      v5 = (CExplorerCommandStateOverIContextMenu *)operator new(
                                                      (DirectUI *)0x78,
                                                      (const struct std::nothrow_t *)&TLV::nothrow);
      if ( v5 )
        v6 = CExplorerCommandStateOverIContextMenu::CExplorerCommandStateOverIContextMenu(v5);
      else
        v6 = 0LL;
      v7 = *((_QWORD *)this + 6);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      *((_QWORD *)this + 6) = v6;
      if ( v6 )
      {
        v8 = 1;
        v9 = *(_OWORD *)((char *)this + 8);
        result = *((_DWORD *)v6 + 28) == 0 ? 0x80004005 : 0;
        if ( !*((_DWORD *)v6 + 28) )
        {
          CoTaskMemFree(*((LPVOID *)v6 + 13));
          *((_QWORD *)v6 + 13) = 0LL;
          result = 0;
          *((_DWORD *)v6 + 28) = 1;
          *(_OWORD *)((char *)v6 + 88) = v9;
        }
        if ( result >= 0 )
          goto LABEL_15;
      }
      else
      {
        result = -2147024882;
      }
    }
    v8 = 0;
LABEL_15:
    *((_BYTE *)this + 40) = v8;
  }
  return result;
}
