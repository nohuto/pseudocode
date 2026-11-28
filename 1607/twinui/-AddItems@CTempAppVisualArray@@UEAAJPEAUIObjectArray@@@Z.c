/*
 * XREFs of ?AddItems@CTempAppVisualArray@@UEAAJPEAUIObjectArray@@@Z @ 0x180558EA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddItem@CTempAppVisualArray@@UEAAJPEAUITemporaryAppVisual@@@Z @ 0x180558CD0 (-AddItem@CTempAppVisualArray@@UEAAJPEAUITemporaryAppVisual@@@Z.c)
 */

__int64 __fastcall CTempAppVisualArray::AddItems(CTempAppVisualArray *this, struct IObjectArray *a2)
{
  int v4; // ebx
  unsigned int i; // edi
  struct IObjectArrayVtbl *lpVtbl; // rax
  struct ITemporaryAppVisual *v7; // rcx
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  struct ITemporaryAppVisual *v10; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  ((void (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v9);
  for ( i = 0; i < v9; ++i )
  {
    if ( v4 < 0 )
      break;
    lpVtbl = a2->lpVtbl;
    v10 = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct ITemporaryAppVisual **))lpVtbl->GetAt)(
           a2,
           i,
           &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
           &v10);
    if ( v4 >= 0 )
      v4 = CTempAppVisualArray::AddItem(this, (struct IUnknown *)v10);
    v7 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(struct ITemporaryAppVisual *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
