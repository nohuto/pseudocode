/*
 * XREFs of sub_180579ED4 @ 0x180579ED4
 * Callers:
 *     sub_180100814 @ 0x180100814 (sub_180100814.c)
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 *     sub_1803CB24C @ 0x1803CB24C (sub_1803CB24C.c)
 *     sub_1804974B4 @ 0x1804974B4 (sub_1804974B4.c)
 *     sub_180497710 @ 0x180497710 (sub_180497710.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180579ED4(OLECHAR *psz, int a2)
{
  HRESULT v4; // ebx
  OLECHAR *v5; // rsi
  HRESULT v6; // eax
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1806CF910, 0LL, 0x404u, &stru_1806CF8F0, &ppv);
  if ( v4 >= 0 )
  {
    v5 = SysAllocString(psz);
    if ( v5 )
    {
      combase_140(ppv, 0LL);
      if ( a2 == 1 )
        v6 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *))(*(_QWORD *)ppv + 32LL))(ppv, v5);
      else
        v6 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *))(*(_QWORD *)ppv + 24LL))(ppv, v5);
      v4 = v6;
      SysFreeString(v5);
    }
    else
    {
      v4 = -2147024882;
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
