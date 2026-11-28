/*
 * XREFs of sub_1805575D8 @ 0x1805575D8
 * Callers:
 *     sub_1805570C4 @ 0x1805570C4 (sub_1805570C4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054B168 @ 0x18054B168 (sub_18054B168.c)
 */

__int64 __fastcall sub_1805575D8(__int64 a1, void **a2)
{
  unsigned int v3; // ebp
  HRESULT v4; // ebx
  void *v5; // rdi
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp+10h] BYREF
  void *ppv; // [rsp+50h] [rbp+18h] BYREF

  if ( a2 )
    *a2 = 0LL;
  v3 = 0;
  ppv = 0LL;
  if ( (int)sub_18054B168(a1, &pidl) >= 0 )
  {
    v4 = SHCreateItemFromIDList(pidl, &stru_1805F5EB8, &ppv);
    ILFree((LPITEMIDLIST)pidl);
    if ( v4 >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *))(*(_QWORD *)ppv + 48LL))(ppv, 0x20000000LL, &pidl) >= 0
        && ((unsigned int)pidl & 0x20000000) != 0 )
      {
        v3 = 1;
        if ( a2 )
        {
          v5 = ppv;
          *a2 = ppv;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 8LL))(v5);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return v3;
}
