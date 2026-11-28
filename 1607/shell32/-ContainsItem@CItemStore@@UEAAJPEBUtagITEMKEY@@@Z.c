/*
 * XREFs of ?ContainsItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x1803BD860
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStore::ContainsItem(CItemStore *this, const struct tagITEMKEY *a2)
{
  unsigned int v4; // ebx
  _BYTE *ItemPtr; // rax

  v4 = -2147467259;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( ItemPtr && (ItemPtr[16] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1) )
    v4 = 0;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v4;
}
