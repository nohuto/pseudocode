/*
 * XREFs of sub_180552900 @ 0x180552900
 * Callers:
 *     sub_1805525CC @ 0x1805525CC (sub_1805525CC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180552900(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // esi
  OLECHAR *v5; // rbp
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, 0LL, &v7);
  if ( v4 >= 0 )
  {
    v5 = SysAllocString(L"\\Microsoft\\Windows\\Shell\\CreateObjectTask");
    if ( v5 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, OLECHAR *, _QWORD *))(*(_QWORD *)v7 + 104LL))(v7, v5, a3);
      SysFreeString(v5);
    }
    else
    {
      v4 = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
