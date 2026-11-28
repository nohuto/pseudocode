/*
 * XREFs of sub_1803D1630 @ 0x1803D1630
 * Callers:
 *     sub_1803D0DC0 @ 0x1803D0DC0 (sub_1803D0DC0.c)
 *     sub_1803D0E00 @ 0x1803D0E00 (sub_1803D0E00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_1803D13A4 @ 0x1803D13A4 (sub_1803D13A4.c)
 */

__int64 __fastcall sub_1803D1630(void *a1, __int64 a2)
{
  int v3; // ebx
  signed int v4; // eax
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  ppv = a1;
  v3 = sub_1803D13A4((__int64)a1, a2);
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v3 = CoCreateInstance(&stru_1806A6718, 0LL, 1u, &stru_1805FDBE0, &ppv);
    if ( v3 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)ppv + 48LL))(ppv, a2, 0LL);
      v3 = v4;
      if ( v4 < 0 )
        sub_1801FE354(v4, &_ImageBase, 0x291Au);
    }
    sub_180008184((__int64 *)&ppv);
  }
  return (unsigned int)v3;
}
