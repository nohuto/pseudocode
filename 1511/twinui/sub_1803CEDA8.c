/*
 * XREFs of sub_1803CEDA8 @ 0x1803CEDA8
 * Callers:
 *     sub_1803CE6E0 @ 0x1803CE6E0 (sub_1803CE6E0.c)
 *     sub_1803CE99C @ 0x1803CE99C (sub_1803CE99C.c)
 *     sub_1803CEE68 @ 0x1803CEE68 (sub_1803CEE68.c)
 *     sub_1803D1560 @ 0x1803D1560 (sub_1803D1560.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CEDA8(PCWSTR pszItem, int a2, int *a3)
{
  HRESULT v6; // ebx
  int v7; // eax
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF
  void *ppv; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v6 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_180612478, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int128 *, unsigned int *))(*(_QWORD *)ppv + 144LL))(
           ppv,
           &xmmword_18063B090,
           &v9);
    if ( v6 >= 0 )
    {
      if ( a2 )
        v7 = (v9 >> 9) & 1;
      else
        v7 = (unsigned __int8)(v9 & 0x10) >> 4;
      *a3 = v7;
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v6;
}
