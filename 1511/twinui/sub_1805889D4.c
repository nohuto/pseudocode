/*
 * XREFs of sub_1805889D4 @ 0x1805889D4
 * Callers:
 *     sub_180586F60 @ 0x180586F60 (sub_180586F60.c)
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805885E8 @ 0x1805885E8 (sub_1805885E8.c)
 *     sub_18058B398 @ 0x18058B398 (sub_18058B398.c)
 *     sub_18058B500 @ 0x18058B500 (sub_18058B500.c)
 */

__int64 __fastcall sub_1805889D4(__int64 a1, const WCHAR *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rdi
  HRESULT v9; // esi
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v5 = a5;
  *(_DWORD *)a5 = 0;
  v9 = sub_1805885E8(a1, &a5);
  if ( v9 >= 0 )
  {
    if ( a3 )
    {
      v9 = sub_18058B398(a3, a5, a4, v5);
    }
    else
    {
      v9 = SHCreateItemInKnownFolder(&kfid, 0x4000u, a2, &stru_180612478, &ppv);
      if ( v9 >= 0 )
      {
        v9 = sub_18058B500(ppv, a5, a4, v5);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 16LL))(a5);
  }
  return (unsigned int)v9;
}
