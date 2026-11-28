/*
 * XREFs of ?GetDarwinIndex@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDarwinAd@@@Z @ 0x180074010
 * Callers:
 *     SHRegisterDarwinLink @ 0x180073E60 (SHRegisterDarwinLink.c)
 * Callees:
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800E19C0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetDarwinIndex(const struct _ITEMIDLIST_ABSOLUTE *a1, struct CDarwinAd **a2)
{
  unsigned int v2; // ebp
  HDPA v3; // r8
  __int64 v5; // r12
  unsigned int v6; // edi
  __int64 i; // rbx
  struct CDarwinAd *v8; // rsi
  const struct _ITEMIDLIST_RELATIVE *v9; // r13
  int v10; // r14d
  struct IShellFolder *v11; // rcx
  struct IShellFolder *v14; // [rsp+38h] [rbp-50h] BYREF

  *a2 = 0LL;
  v2 = -1;
  v3 = g_hdpaDarwinAds;
  if ( g_hdpaDarwinAds )
  {
    v5 = *(int *)g_hdpaDarwinAds;
    v6 = 0;
    for ( i = 0LL; i < v5; ++i )
    {
      v8 = *(struct CDarwinAd **)(*((_QWORD *)v3 + 1) + 8 * i);
      if ( v8 )
      {
        v9 = *(const struct _ITEMIDLIST_RELATIVE **)v8;
        v14 = 0LL;
        v10 = STORAGE_SHGetDesktopFolderWorker(&v14);
        if ( v10 >= 0 )
          v10 = SHCompareIDs(v14, 0x10000000LL, v9, a1, 0LL);
        v11 = v14;
        if ( v14 )
        {
          v14 = 0LL;
          ((void (__fastcall *)(struct IShellFolder *))v11->lpVtbl->Release)(v11);
        }
        if ( !v10 )
        {
          *a2 = v8;
          return v6;
        }
        v3 = g_hdpaDarwinAds;
      }
      ++v6;
    }
  }
  return v2;
}
