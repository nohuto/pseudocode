/*
 * XREFs of ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x18000E520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CServiceModule::s_LogonCallback(_DWORD *a1)
{
  _SLIST_ENTRY *v1; // rsi
  int v2; // ebp
  __int64 v4; // rdi
  _SLIST_ENTRY *v5; // rax

  v1 = *(_SLIST_ENTRY **)a1;
  v2 = a1[2];
  v4 = *((_QWORD *)a1 + 2);
  v5 = (_SLIST_ENTRY *)_aligned_malloc(0x30uLL, 0x10uLL);
  if ( v5 )
  {
    HIDWORD(v5[1].Next) = 0;
    LODWORD(v5[1].Next) = 128;
    *((_DWORD *)&v5[1].Next + 2) = v2;
    v5[2].Next = v1;
    InterlockedPushEntrySList((PSLIST_HEADER)(v4 + 576), v5);
    SetEvent(*(HANDLE *)(v4 + 128));
  }
  operator delete(a1);
}
