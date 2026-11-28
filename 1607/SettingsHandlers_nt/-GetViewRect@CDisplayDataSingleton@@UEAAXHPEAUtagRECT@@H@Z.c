/*
 * XREFs of ?GetViewRect@CDisplayDataSingleton@@UEAAXHPEAUtagRECT@@H@Z @ 0x1800BEB10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDisplayDataSingleton::GetViewRect(
        CDisplayDataSingleton *this,
        int a2,
        struct tagRECT *a3,
        unsigned int a4)
{
  *(_QWORD *)&a3->left = 0LL;
  *(_QWORD *)&a3->right = 0LL;
  if ( a2 < (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 64LL))(*((_QWORD *)this + 31)) )
    (*(void (__fastcall **)(_QWORD, _QWORD, struct tagRECT *, _QWORD))(**((_QWORD **)this + 31) + 160LL))(
      *((_QWORD *)this + 31),
      (unsigned int)a2,
      a3,
      a4);
}
