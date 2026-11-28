/*
 * XREFs of ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1802DC16C
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800C0A44 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x180042754 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x1800FF09C (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1801013CC (-SHCoInitialize@@YAJXZ.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExtractIconFromPidl(LPCITEMIDLIST pidl, unsigned int a2, HICON *a3, int a4, int a5)
{
  HRESULT v9; // r12d
  int ExtractIconW; // ebx
  struct IExtractIconW *v11; // rdi
  int v12; // eax
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  UINT v16; // [rsp+50h] [rbp-B0h] BYREF
  struct IExtractIconW *v17; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v18[264]; // [rsp+60h] [rbp-A0h] BYREF

  v9 = SHCoInitialize();
  ExtractIconW = SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( ExtractIconW >= 0 )
  {
    ExtractIconW = GetExtractIconW((IShellFolder *)ppv, ppidlLast, a2, &v17);
    if ( ExtractIconW >= 0 )
    {
      v11 = v17;
      ExtractIconW = ((__int64 (__fastcall *)(struct IExtractIconW *, _QWORD, unsigned __int16 *, __int64, UINT *, struct IExtractIconW **))v17->lpVtbl[1].Extract)(
                       v17,
                       a2,
                       v18,
                       260LL,
                       &v16,
                       &v17);
      if ( ExtractIconW >= 0 )
      {
        ExtractIconW = IExtractIcon_Extract(v11, v18, v16, a3, 0LL, a4);
        if ( ExtractIconW == 1 && !a5 )
        {
          ppidlLast = 0LL;
          if ( a4 <= 32
            || (v12 = IExtractIcon_Extract(v11, v18, v16, (HICON *)&ppidlLast, 0LL, 0x30u), v12 == ExtractIconW) )
          {
            v12 = IExtractIcon_Extract(v11, v18, v16, (HICON *)&ppidlLast, 0LL, 0x20u);
          }
          if ( !v12 )
            *a3 = (HICON)CopyImage((HANDLE)ppidlLast, 1u, a4, a4, 0);
          ExtractIconW = *a3 == 0LL;
          DestroyIcon((HICON)ppidlLast);
        }
      }
      ((void (__fastcall *)(struct IExtractIconW *))v11->lpVtbl[1].GetIconLocation)(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( !v9 )
    CoUninitialize();
  return (unsigned int)ExtractIconW;
}
