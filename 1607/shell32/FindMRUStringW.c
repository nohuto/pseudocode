/*
 * XREFs of FindMRUStringW @ 0x180530A64
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802F0DFC (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FindMRUStringW(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rax

  v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_1806BB308;
  if ( qword_1806BB308 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB308, (const CHAR *)0x192);
    v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_1806BB308;
  }
  if ( v3 )
    return v3(a1, a2, a3);
  else
    return 0xFFFFFFFFLL;
}
