/*
 * XREFs of sub_1803CF254 @ 0x1803CF254
 * Callers:
 *     sub_1803CE99C @ 0x1803CE99C (sub_1803CE99C.c)
 *     sub_1803CEE68 @ 0x1803CEE68 (sub_1803CEE68.c)
 *     sub_1803CF120 @ 0x1803CF120 (sub_1803CF120.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CF254(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v5 = SHCreateItemInKnownFolder(&kfid, 0x4000u, a2, &stru_180612478, &ppv);
  if ( v5 < 0
    || (v5 = (*(__int64 (__fastcall **)(void *, __int128 *, _QWORD *))(*(_QWORD *)ppv + 136LL))(
               ppv,
               &xmmword_18063C8F0,
               a3),
        v5 < 0) )
  {
    *a3 = 0LL;
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v5;
}
