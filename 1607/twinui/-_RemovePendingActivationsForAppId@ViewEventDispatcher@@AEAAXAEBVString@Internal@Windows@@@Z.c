/*
 * XREFs of ?_RemovePendingActivationsForAppId@ViewEventDispatcher@@AEAAXAEBVString@Internal@Windows@@@Z @ 0x18011ED54
 * Callers:
 *     ?_RemoveValidView@ViewEventDispatcher@@AEAAX_K@Z @ 0x18011EF64 (-_RemoveValidView@ViewEventDispatcher@@AEAAX_K@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAHXZ @ 0x18019DF48 (-Step@-$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAHXZ.c)
 *     ?_QueuePendingActivationNodeForDestruction@ViewEventDispatcher@@AEAAXPEAU?$CLinkedNode@UPendingActivationData@ViewEventDispatcher@@@@@Z @ 0x180545E78 (-_QueuePendingActivationNodeForDestruction@ViewEventDispatcher@@AEAAXPEAU-$CLinkedNode@UPendingA.c)
 */

void __fastcall ViewEventDispatcher::_RemovePendingActivationsForAppId(ViewEventDispatcher *this, HSTRING *a2)
{
  __int64 v4; // rbp
  UINT32 StringLen; // esi
  const WCHAR *StringRawBuffer; // rdi
  UINT32 v7; // ebx
  const WCHAR *v8; // rax
  char *v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]

  v10 = 0LL;
  v9 = (char *)this + 472;
  CLinkedWalk<ViewEventDispatcher::PendingActivationData>::Step(&v9);
  while ( 1 )
  {
    v4 = v10;
    if ( !v10 )
      break;
    CLinkedWalk<ViewEventDispatcher::PendingActivationData>::Step(&v9);
    StringLen = WindowsGetStringLen(*(HSTRING *)(v4 + 16));
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v4 + 16), 0LL);
    v7 = WindowsGetStringLen(*a2);
    v8 = WindowsGetStringRawBuffer(*a2, 0LL);
    if ( CompareStringOrdinal(v8, v7, StringRawBuffer, StringLen, 1) == 2 )
      ViewEventDispatcher::_QueuePendingActivationNodeForDestruction(this, v4);
  }
}
