/*
 * XREFs of ?GetMatchedFilterFromIDList@@YAJPEAUIShellFolder3@@PEFBU_ITEMID_CHILD@@W4FC_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180280C74
 * Callers:
 *     FindIDListbyFilterFlags @ 0x180046510 (FindIDListbyFilterFlags.c)
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x180281CA8 (-HasWordWheel@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetMatchedFilterFromIDList(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+38h] [rbp-40h] BYREF
  int v12; // [rsp+3Ch] [rbp-3Ch] BYREF

  *a4 = 0LL;
  v8 = -2147467259;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 168LL))(a1, a2, &v11) >= 0
    && v11 == 2
    && (*(int (__fastcall **)(__int64, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
         a1,
         a2,
         0LL,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v10) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 72LL))(v10, &v12) >= 0 && (a3 & v12) != 0 )
    {
      v8 = 0;
      *a4 = v10;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return v8;
}
