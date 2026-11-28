/*
 * XREFs of sub_1803CF300 @ 0x1803CF300
 * Callers:
 *     sub_1803CE99C @ 0x1803CE99C (sub_1803CE99C.c)
 *     sub_1803CEE68 @ 0x1803CEE68 (sub_1803CEE68.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CF300(__int64 a1, _DWORD *a2)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1806A6718, 0LL, 1u, &stru_1805FDBE0, &ppv);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *))(*(_QWORD *)ppv + 112LL))(ppv, *(_QWORD *)(a1 + 24), a2);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
