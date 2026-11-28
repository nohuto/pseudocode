/*
 * XREFs of ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x18022E104
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800358C0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x1800977A8 (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800A5EF0 (SHBindToFolderIDListParentEx.c)
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1800C0F24 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExtractIconFromPidl(LPCITEMIDLIST pidl, unsigned int a2, HICON *a3, int a4, int a5)
{
  HRESULT v9; // r13d
  int ExtractIconW; // edi
  struct IExtractIconW *v11; // rsi
  int v12; // eax
  HICON v13; // rbx
  LPCITEMIDLIST pidla; // [rsp+40h] [rbp-C0h] BYREF
  IShellFolder *psfParent; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v17; // [rsp+50h] [rbp-B0h] BYREF
  struct IExtractIconW *v18; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v19[264]; // [rsp+60h] [rbp-A0h] BYREF

  v9 = SHCoInitialize();
  ExtractIconW = SHBindToFolderIDListParentEx(
                   0LL,
                   pidl,
                   0LL,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   (void **)&psfParent,
                   &pidla);
  if ( ExtractIconW >= 0 )
  {
    ExtractIconW = GetExtractIconW(psfParent, pidla, a2, &v18);
    if ( ExtractIconW >= 0 )
    {
      v11 = v18;
      ExtractIconW = ((__int64 (__fastcall *)(struct IExtractIconW *, _QWORD, unsigned __int16 *, __int64, unsigned int *, struct IExtractIconW **))v18->lpVtbl[1].Extract)(
                       v18,
                       a2,
                       v19,
                       260LL,
                       &v17,
                       &v18);
      if ( ExtractIconW >= 0 )
      {
        ExtractIconW = IExtractIcon_Extract(v11, v19, v17, a3, 0LL, a4);
        if ( ExtractIconW == 1 && !a5 )
        {
          pidla = 0LL;
          if ( a4 <= 32 || (v12 = IExtractIcon_Extract(v11, v19, v17, (HICON *)&pidla, 0LL, 0x30u), v12 == ExtractIconW) )
            v12 = IExtractIcon_Extract(v11, v19, v17, (HICON *)&pidla, 0LL, 0x20u);
          if ( !v12 )
            *a3 = (HICON)CopyImage((HANDLE)pidla, 1u, a4, a4, 0);
          v13 = *a3;
          DestroyIcon((HICON)pidla);
          ExtractIconW = v13 == 0LL;
        }
      }
      ((void (__fastcall *)(struct IExtractIconW *))v11->lpVtbl[1].GetIconLocation)(v11);
    }
    ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
  }
  if ( !v9 )
    CoUninitialize();
  return (unsigned int)ExtractIconW;
}
