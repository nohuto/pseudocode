/*
 * XREFs of sub_1803D13A4 @ 0x1803D13A4
 * Callers:
 *     sub_1803D1560 @ 0x1803D1560 (sub_1803D1560.c)
 *     sub_1803D1630 @ 0x1803D1630 (sub_1803D1630.c)
 *     sub_1803D16E8 @ 0x1803D16E8 (sub_1803D16E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_1805539A4 @ 0x1805539A4 (sub_1805539A4.c)
 */

__int64 __fastcall sub_1803D13A4(__int64 a1, __int64 a2)
{
  HRESULT v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  v5 = a1;
  v3 = -2147024846;
  if ( (unsigned __int8)sub_1805539A4() )
  {
    sub_1801FE354(0x80070032, &_ImageBase, 0x291Bu);
  }
  else
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v3 = CoCreateInstance(&stru_1806A6718, 0LL, 1u, &stru_1805FDBE0, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 88LL))(ppv, a2, &v5);
      if ( v3 >= 0 && !(_DWORD)v5 )
      {
        v3 = -2147467259;
        sub_1801FE354(0x80004005, &_ImageBase, 0x2918u);
      }
    }
    sub_180008184((__int64 *)&ppv);
  }
  return (unsigned int)v3;
}
