/*
 * XREFs of ?Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z @ 0x1801A0220
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z @ 0x1800D27A4 (-IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x18019F2DC (-IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFilterCondition::Save(CFilterCondition *this, struct IStream *a2, unsigned int a3)
{
  int v6; // ebx
  OLECHAR *v7; // r8
  IStream *v8; // rax
  const struct _GUID *const *v9; // rdx
  __int64 v10; // r8
  IStream *v11; // rdi
  _DWORD *v12; // rax
  IStream *v13; // rax
  struct IStream *v14; // rdi
  unsigned int v15; // r14d
  struct IUnknown *Ptr; // rax
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  unsigned int pv; // [rsp+28h] [rbp-18h] BYREF

  v6 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v6 >= 0 )
  {
    v6 = PSPropertyBag_WriteBSTR((IPropertyBag *)ppv, L"Name", *((BSTR *)this + 3));
    if ( v6 < 0 )
      goto LABEL_25;
    v7 = (OLECHAR *)*((_QWORD *)this + 4);
    if ( v7 )
      v6 = PSPropertyBag_WriteBSTR((IPropertyBag *)ppv, L"InFolder", v7);
    if ( v6 < 0 )
      goto LABEL_25;
    v6 = PSPropertyBag_WritePropertyKey((IPropertyBag *)ppv, L"Key", (const PROPERTYKEY *const)this + 2);
    if ( v6 < 0 )
      goto LABEL_25;
    v6 = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"Type", *((_DWORD *)this + 15));
    if ( v6 < 0 )
      goto LABEL_25;
    v8 = SHCreateMemStream(0LL, 0);
    v11 = v8;
    if ( !v8 )
      goto LABEL_16;
    v6 = IUnknown_SaveKnownImplToStream(v8, v9, v10, *((struct IUnknown **)this + 8));
    if ( v6 >= 0 )
    {
      IStream_Reset(v11);
      v6 = PSPropertyBag_WriteStream((IPropertyBag *)ppv, L"Condition", v11);
    }
    ((void (__fastcall *)(IStream *))v11->lpVtbl->Release)(v11);
    if ( v6 < 0 )
      goto LABEL_25;
    v12 = (_DWORD *)*((_QWORD *)this + 9);
    if ( v12 )
      LODWORD(v12) = *v12;
    pv = (unsigned int)v12;
    if ( (_DWORD)v12 )
    {
      v13 = SHCreateMemStream(0LL, 0);
      v14 = v13;
      if ( !v13 )
      {
LABEL_16:
        v6 = -2147024882;
LABEL_25:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v6;
      }
      v15 = 0;
      v6 = IStream_Write(v13, &pv, 4u);
      if ( pv )
      {
        while ( v6 >= 0 )
        {
          Ptr = (struct IUnknown *)g_pfn_DPA_GetPtr(*((HDPA *)this + 9), v15++);
          v6 = IUnknown_SaveToStream(v14, a3, Ptr);
          if ( v15 >= pv )
            goto LABEL_20;
        }
      }
      else
      {
LABEL_20:
        if ( v6 >= 0 )
        {
          IStream_Reset(v14);
          v6 = PSPropertyBag_WriteStream((IPropertyBag *)ppv, L"Filters", v14);
        }
      }
      ((void (__fastcall *)(struct IStream *))v14->lpVtbl->Release)(v14);
    }
    if ( v6 >= 0 )
      v6 = IUnknown_SaveToStream(a2, a3, (struct IUnknown *)ppv);
    goto LABEL_25;
  }
  return (unsigned int)v6;
}
