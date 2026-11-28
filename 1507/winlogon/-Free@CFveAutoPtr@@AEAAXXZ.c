/*
 * XREFs of ?Free@CFveAutoPtr@@AEAAXXZ @ 0x140055A20
 * Callers:
 *     ??_GCFveAutoPtr@@QEAAPEAXI@Z @ 0x14003DD14 (--_GCFveAutoPtr@@QEAAPEAXI@Z.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z @ 0x140057014 (-DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z.c)
 */

void __fastcall CFveAutoPtr::Free(CFveAutoPtr *this)
{
  void *v2; // rbx
  HANDLE ProcessHeap; // rax
  void *v4; // rbx
  HANDLE v5; // rax

  if ( *((_QWORD *)this + 15) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 24LL))(
      *((_QWORD *)this + 16),
      *((_QWORD *)this + 15));
    *((_QWORD *)this + 15) = 0LL;
  }
  memset_0((char *)this + 40, 0, 0x44uLL);
  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_DWORD *)this + 4) = 0;
  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v4);
    *((_QWORD *)this + 3) = 0LL;
  }
  EncryptHandle::DestroyEncryptHandle(*((struct EncryptHandle **)this + 16));
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 27) = 0;
}
