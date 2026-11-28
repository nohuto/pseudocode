/*
 * XREFs of sub_18057ED8C @ 0x18057ED8C
 * Callers:
 *     sub_1804B7BC0 @ 0x1804B7BC0 (sub_1804B7BC0.c)
 *     sub_180560B78 @ 0x180560B78 (sub_180560B78.c)
 *     sub_180580C84 @ 0x180580C84 (sub_180580C84.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18057EE14 @ 0x18057EE14 (sub_18057EE14.c)
 */

__int64 __fastcall sub_18057ED8C(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
  if ( v4 >= 0 )
    v4 = sub_18057EE14(ppv, a1, a2);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
