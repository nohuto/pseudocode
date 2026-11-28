/*
 * XREFs of sub_1804B7740 @ 0x1804B7740
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1805CA1A0 @ 0x1805CA1A0 (sub_1805CA1A0.c)
 */

__int64 __fastcall sub_1804B7740(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v5 = SHCreateItemInKnownFolder(&kfid, 0x4000u, a2, &stru_1805F5EB8, &ppv);
  if ( v5 >= 0 )
    v5 = sub_1805CA1A0(ppv, a3);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v5;
}
