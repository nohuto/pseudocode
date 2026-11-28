/*
 * XREFs of ?_RemoveObject@CEnumTask@@AEAAJHPEBUtagITEMKEY@@@Z @ 0x1803DF96C
 * Callers:
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x1803DF410 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x1803DD95C (-_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z.c)
 */

__int64 __fastcall CEnumTask::_RemoveObject(CEnumTask *this, int a2, const struct tagITEMKEY *a3)
{
  int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+24h] [rbp-24h]

  if ( !a2 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct tagITEMKEY *))(**((_QWORD **)this + 16) + 144LL))(
             *((_QWORD *)this + 16),
             a3);
  v5 = *(_QWORD *)a3;
  v4 = 1;
  return CEnumTask::_AddItemChangeRecord((HDSA *)this, (struct tagITEM_CHANGE_RECORD *)&v4);
}
