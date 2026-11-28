/*
 * XREFs of ?GetStringRepresentation@CObservableItem@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803F4CC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CObservableItem::GetStringRepresentation(CObservableItem *this, HSTRING *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  *a2 = 0LL;
  v3 = *((_QWORD *)this + 17);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
  return result;
}
