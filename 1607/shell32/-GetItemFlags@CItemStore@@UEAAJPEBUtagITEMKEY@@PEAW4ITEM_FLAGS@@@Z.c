/*
 * XREFs of ?GetItemFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAW4ITEM_FLAGS@@@Z @ 0x1803BE550
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStore::GetItemFlags(CItemStore *this, const struct tagITEMKEY *a2, enum ITEM_FLAGS *a3)
{
  unsigned int v4; // ebx
  _DWORD *ItemPtr; // rax
  int v8; // ecx

  v4 = 0;
  *(_DWORD *)a3 = 0;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( ItemPtr && (v8 = ItemPtr[4], (v8 & 1) != 0) && ItemPtr[16] == *((_DWORD *)a2 + 1) )
    *(_DWORD *)a3 = v8;
  else
    v4 = -2147467259;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v4;
}
