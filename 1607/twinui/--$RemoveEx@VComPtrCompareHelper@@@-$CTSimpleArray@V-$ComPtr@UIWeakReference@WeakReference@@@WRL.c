/*
 * XREFs of ??$RemoveEx@VComPtrCompareHelper@@@?$CTSimpleArray@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@@@@@QEAAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@PEA_K@Z @ 0x18004257C
 * Callers:
 *     ?UnregisterForFilterChanges@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x180025510 (-UnregisterForFilterChanges@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIWeakReference@WeakRef.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B2F90 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1801409A0 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 CTSimpleArray<Microsoft::WRL::ComPtr<WeakReference::IWeakReference>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<WeakReference::IWeakReference>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<WeakReference::IWeakReference>>>::RemoveEx<ComPtrCompareHelper>(
        _QWORD *a1,
        struct IUnknown *a2,
        struct IUnknown **a3,
        ...)
{
  unsigned int v3; // ebx
  unsigned __int64 v6; // rsi
  struct IUnknown *v7; // rbp
  struct IUnknown *v8; // rcx
  __int64 v9; // r8
  int IdentityIUnknown; // ebp
  struct IUnknown *v12; // [rsp+48h] [rbp+10h] BYREF
  struct IUnknown *v13; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, struct IUnknown *);
  v12 = a2;
  v3 = 0;
  v6 = 0LL;
  if ( a1[1] )
  {
    while ( 1 )
    {
      v7 = *a3;
      v8 = *(struct IUnknown **)(*a1 + 8 * v6);
      if ( v8 )
      {
        if ( v7 )
        {
          if ( v8 == v7 )
            break;
          v12 = 0LL;
          v13 = 0LL;
          if ( (int)_QueryIdentityIUnknown(v8, &v12) >= 0 )
          {
            IdentityIUnknown = _QueryIdentityIUnknown(v7, (struct IUnknown **)va);
            if ( IdentityIUnknown >= 0 )
              ((void (__fastcall *)(struct IUnknown *))v13->Release)(v13);
            ((void (__fastcall *)(struct IUnknown *))v12->Release)(v12);
            if ( IdentityIUnknown >= 0 && v12 == v13 )
              break;
          }
        }
      }
      if ( ++v6 >= a1[1] )
        return (unsigned int)-2147319765;
    }
    if ( v6 >= a1[1] )
    {
      return (unsigned int)-2147316575;
    }
    else
    {
      Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(*a1 + 8 * v6);
      v9 = a1[1];
      if ( v6 != v9 - 1 )
        memmove((void *)(*a1 + 8 * v6), (const void *)(*a1 + 8 * v6 + 8), 8 * (v9 - v6) - 8);
      --a1[1];
    }
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
