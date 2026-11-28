/*
 * XREFs of ?SetSize@CStreamWithLayoutType@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x18033E590
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStreamWithLayoutType::SetSize(CStreamWithLayoutType *this, union _ULARGE_INTEGER a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, union _ULARGE_INTEGER))(**((_QWORD **)this + 3) + 48LL))(
           *((_QWORD *)this + 3),
           a2);
}
