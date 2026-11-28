/*
 * XREFs of sub_180378B44 @ 0x180378B44
 * Callers:
 *     sub_18004DEE8 @ 0x18004DEE8 (sub_18004DEE8.c)
 *     sub_180362B04 @ 0x180362B04 (sub_180362B04.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180378BAC @ 0x180378BAC (sub_180378BAC.c)
 */

__int64 __fastcall sub_180378B44(__int64 a1)
{
  int v1; // ebx
  BSTR bstrString; // [rsp+30h] [rbp+8h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)a1 + 56LL))(a1, &bstrString);
  if ( v1 >= 0 )
  {
    v1 = sub_180378BAC(bstrString);
    SysFreeString(bstrString);
  }
  return (unsigned int)v1;
}
