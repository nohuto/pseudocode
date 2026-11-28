/*
 * XREFs of sub_1801DE930 @ 0x1801DE930
 * Callers:
 *     sub_1801DE9AC @ 0x1801DE9AC (sub_1801DE9AC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_1801DE930(__int64 a1, __int64 a2)
{
  void **v2; // rbx
  char v3; // si
  HRESULT result; // eax

  v2 = (void **)(a1 + 112);
  v3 = a2;
  if ( !*(_QWORD *)(a1 + 112) )
  {
    sub_180008184((__int64 *)(a1 + 112));
    result = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6C08, &stru_1805F6C18, v2);
  }
  if ( *v2 )
  {
    LOBYTE(a2) = v3;
    return (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)*v2 + 136LL))(*v2, a2);
  }
  return result;
}
