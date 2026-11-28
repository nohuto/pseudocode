/*
 * XREFs of ?_GetPropVariantForItem@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@PEAUtagPROPVARIANT@@@Z @ 0x1802D8980
 * Callers:
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z @ 0x1802D79F4 (-_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPro.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetPropVariantForItem(
        CPublishedItemsFolder *this,
        struct IShellItem *a2,
        struct tagPROPVARIANT *a3)
{
  int inited; // edi
  IStream *v5; // rax
  IStream *v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  inited = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_00000109_0000_0000_c000_000000000046,
             &v8);
  if ( inited >= 0 )
  {
    v5 = SHCreateMemStream(0LL, 0);
    v6 = v5;
    if ( v5 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, IStream *, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, v5, 0LL);
      if ( inited >= 0 )
      {
        IStream_Reset(v6);
        inited = InitPropVariantFromStreamAsBlob(v6, a3);
      }
      ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
    }
    else
    {
      inited = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)inited;
}
