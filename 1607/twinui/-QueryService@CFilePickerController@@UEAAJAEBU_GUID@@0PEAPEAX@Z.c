/*
 * XREFs of ?QueryService@CFilePickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18049E960
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?QueryService@CPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180486C90 (-QueryService@CPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall CFilePickerController::QueryService(
        CFilePickerController *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  __int64 result; // rax

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilePickerInternal.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilePickerInternal.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilePickerInternal.Data4;
  if ( v6 )
    return CPickerController::QueryService(this, a2, a3, a4);
  result = (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 6))((char *)this - 48, a3, a4);
  if ( (int)result < 0 )
    return CPickerController::QueryService(this, a2, a3, a4);
  return result;
}
