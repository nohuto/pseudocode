/*
 * XREFs of ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1800E2230
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractIconBase::GetIconLocation(CExtractIconBase *this, __int64 a2, unsigned __int16 *a3)
{
  return (*(__int64 (__fastcall **)(char *, __int64, unsigned __int16 *))(*((_QWORD *)this - 1) + 40LL))(
           (char *)this - 8,
           a2,
           a3);
}
