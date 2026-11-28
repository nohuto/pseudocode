/*
 * XREFs of ?FindUnit@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18025AF80
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonParentUndoUnit::FindUnit(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  unsigned int v4; // edi
  int i; // ebx
  _DWORD *v6; // rax
  struct IOleUndoUnit *Ptr; // rax
  struct IOleUndoUnit *v8; // rcx
  struct IOleUndoUnitVtbl *lpVtbl; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 7);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( i >= (int)v6 )
      break;
    Ptr = (struct IOleUndoUnit *)g_pfn_DPA_GetPtr(*((HDPA *)this + 7), i);
    v8 = Ptr;
    if ( a2 == Ptr )
      return 0;
    lpVtbl = Ptr->lpVtbl;
    v11 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IOleUndoUnit *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           v8,
           &GUID_a1faf330_ef97_11ce_9bc9_00aa00608e01,
           &v11) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct IOleUndoUnit *))(*(_QWORD *)v11 + 80LL))(v11, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return v4;
}
