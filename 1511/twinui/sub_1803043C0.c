/*
 * XREFs of sub_1803043C0 @ 0x1803043C0
 * Callers:
 *     sub_1803040CC @ 0x1803040CC (sub_1803040CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A230C @ 0x1805A230C (sub_1805A230C.c)
 *     sub_1805A23F4 @ 0x1805A23F4 (sub_1805A23F4.c)
 */

__int64 __fastcall sub_1803043C0(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi
  int v7; // eax
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1806A63C0, 0LL, 1u, &stru_1806B3038, &ppv);
  if ( v4 >= 0 )
  {
    v4 = sub_1805A23F4(&v10);
    if ( v4 >= 0 )
    {
      v5 = 0LL;
      v6 = 0LL;
      do
      {
        if ( v5 >= *(_QWORD *)(a1 + 112) )
          break;
        v7 = sub_1805A230C(v10, *(_QWORD *)(v6 + *(_QWORD *)(a1 + 104)));
        ++v5;
        v6 += 80LL;
        v4 = v7;
      }
      while ( v7 >= 0 );
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64))(*(_QWORD *)ppv + 56LL))(ppv, v10, 5LL, a2);
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
