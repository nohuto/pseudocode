/*
 * XREFs of ?GetShellItem@CRichTypeAheadResult@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046D420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRichTypeAheadResult::GetShellItem(CRichTypeAheadResult *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *); // r9
  __int64 result; // rax

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 16);
  result = v3 == 0LL ? 0x80070490 : 0;
  if ( v3 )
    return (**v3)(*((_QWORD *)this + 16), a2);
  return result;
}
