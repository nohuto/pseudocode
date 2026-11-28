/*
 * XREFs of sub_180569FB8 @ 0x180569FB8
 * Callers:
 *     sub_180569DF8 @ 0x180569DF8 (sub_180569DF8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180569FB8(__int64 a1, __int64 a2, BSTR *a3)
{
  int v4; // esi
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_18060C7C8,
         &unk_1806D7F40,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v6 + 56LL))(v6, a3);
    if ( v4 >= 0 && !**a3 )
    {
      SysFreeString(*a3);
      *a3 = 0LL;
      v4 = -2147023728;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
