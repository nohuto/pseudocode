/*
 * XREFs of ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x180334114
 * Callers:
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x180334244 (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z @ 0x180333A7C (-CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_LoadThumbnail(
        CImagePrefetchWorkItem *this,
        int a2,
        IShellFolder *a3,
        const ITEMIDLIST *a4,
        struct IItem *a5,
        struct ISharedBitmap **a6)
{
  HRESULT v8; // ebx
  bool v9; // zf
  __int64 v10; // r8
  int v11; // eax
  struct ISharedBitmap *v12; // rax
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  struct ISharedBitmap *v15; // [rsp+38h] [rbp-18h] BYREF
  struct IUnknown *ppvItem; // [rsp+40h] [rbp-10h] BYREF

  ppvItem = 0LL;
  *a6 = 0LL;
  v8 = SHCreateItemWithParent(0LL, a3, a4, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, (void **)&ppvItem);
  if ( v8 >= 0 )
  {
    CacheItemOnShellItem(ppvItem, (IUnknown *)a5);
    v9 = (*((_BYTE *)this + 84) & 4) == 0;
    v10 = 9LL;
    LODWORD(v14) = a2;
    HIDWORD(v14) = a2;
    if ( !v9 )
      v10 = 25LL;
    v15 = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int64, struct ISharedBitmap **))ppvItem->lpVtbl[1].AddRef)(
           ppvItem,
           v14,
           v10,
           &v15);
    if ( v8 < 0 )
      goto LABEL_13;
    if ( (*((_BYTE *)this + 84) & 4) != 0 )
    {
      v8 = ((__int64 (__fastcall *)(struct ISharedBitmap *, __int64 *))v15->lpVtbl->GetSize)(v15, &v14);
      if ( v8 < 0 )
      {
LABEL_13:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
        goto LABEL_14;
      }
      v11 = HIDWORD(v14);
      if ( (int)v14 > SHIDWORD(v14) )
        v11 = v14;
      if ( v11 < a2 )
        v8 = -2147467259;
    }
    if ( v8 >= 0 )
    {
      v12 = v15;
      v15 = 0LL;
      *a6 = v12;
    }
    goto LABEL_13;
  }
LABEL_14:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvItem);
  return (unsigned int)v8;
}
