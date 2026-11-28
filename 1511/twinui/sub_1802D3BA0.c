/*
 * XREFs of sub_1802D3BA0 @ 0x1802D3BA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_1802D3BA0(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v4; // rax
  __int64 v5; // rax

  v4 = *(_QWORD *)&a2->Data1 - 0x48717618CDB65641LL;
  if ( *(_QWORD *)&a2->Data1 == 0x48717618CDB65641LL )
    v4 = *(_QWORD *)a2->Data4 + 0x6BC02477E5EA045FLL;
  if ( !v4 )
    return (**(__int64 (__fastcall ***)(__int64, const IID *, void **))(a1 - 120))(a1 - 120, a3, a4);
  v5 = *(_QWORD *)&a2->Data1 - 0x40C8CC458D547FA1LL;
  if ( *(_QWORD *)&a2->Data1 == 0x40C8CC458D547FA1LL )
    v5 = *(_QWORD *)a2->Data4 + 0xCECC0E7732B3E49LL;
  if ( v5 )
    return IUnknown_QueryService(*(IUnknown **)(a1 + 16), a2, a3, a4);
  else
    return (**(__int64 (__fastcall ***)(__int64, const IID *, void **))(a1 - 120))(a1 - 120, a3, a4);
}
