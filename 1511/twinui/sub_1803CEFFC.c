/*
 * XREFs of sub_1803CEFFC @ 0x1803CEFFC
 * Callers:
 *     sub_1803CE99C @ 0x1803CE99C (sub_1803CE99C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803CF60C @ 0x1803CF60C (sub_1803CF60C.c)
 */

__int64 __fastcall sub_1803CEFFC(__int64 a1, int a2)
{
  int v3; // ebp
  HRESULT v5; // ebx
  int v7; // [rsp+60h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  v3 = 1;
  v7 = 1;
  sub_180008184((__int64 *)&ppv);
  v5 = CoCreateInstance(&stru_1806A6718, 0LL, 1u, &stru_1805FDBE0, &ppv);
  if ( v5 >= 0 )
  {
    if ( a2 )
    {
      v5 = sub_1803CF60C(a1, *(_QWORD *)(a1 + 24), &v7);
      if ( v5 < 0 )
        goto LABEL_11;
      v3 = v7;
      if ( !v7 )
        *(_DWORD *)(a1 + 8) = 0;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, int, _DWORD))(*(_QWORD *)ppv + 32LL))(
             ppv,
             2LL,
             0LL,
             *(_QWORD *)(a1 + 24),
             -1,
             0);
    }
    if ( v5 >= 0 )
    {
      if ( v3 )
      {
        v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, int *))(*(_QWORD *)ppv + 96LL))(
               ppv,
               0LL,
               *(_QWORD *)(a1 + 24),
               &v7);
        if ( v5 >= 0 )
        {
          *(_DWORD *)(a1 + 8) = 2 - (v7 != 0);
          WinSqmIncrementDWORD(0LL, 10606LL, 1LL);
        }
      }
    }
  }
LABEL_11:
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v5;
}
