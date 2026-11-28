/*
 * XREFs of sub_18053FD60 @ 0x18053FD60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804CEF70 @ 0x1804CEF70 (sub_1804CEF70.c)
 *     sub_18053B1D0 @ 0x18053B1D0 (sub_18053B1D0.c)
 *     sub_18053F4C8 @ 0x18053F4C8 (sub_18053F4C8.c)
 *     sub_18053F868 @ 0x18053F868 (sub_18053F868.c)
 *     sub_180540C00 @ 0x180540C00 (sub_180540C00.c)
 */

__int64 __fastcall sub_18053FD60(volatile signed __int32 *a1, _QWORD *a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rax
  int v8; // ebx
  __int64 v9; // rcx
  volatile signed __int32 *v10; // r8
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v13; // [rsp+38h] [rbp-38h] BYREF
  volatile signed __int32 *v14; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-28h] BYREF
  _QWORD *v16; // [rsp+60h] [rbp-10h] BYREF
  int v17; // [rsp+A0h] [rbp+30h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x2Du, (__int64)&stru_1806D6008);
  }
  if ( ((a3 - 6) & 0xFFFFFFF7) != 0 )
  {
    return 0;
  }
  else
  {
    v7 = *a2;
    pv = 0LL;
    v6 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID *))(v7 + 32))(a2, &pv);
    if ( v6 >= 0 )
    {
      v17 = 0;
      sub_180540C00(a1, pv, &v17);
      v8 = 3000;
      if ( v17 == 1 )
        v8 = 500;
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 28) & 1) != 0
        && *((_BYTE *)RequestContext + 25) >= 5u )
      {
        sub_1804CEF70(*((_QWORD *)RequestContext + 2), 0x2Eu, &stru_1806D6008, v8, (const wchar_t *)pv);
      }
      v14 = a1;
      if ( a1 )
        _InterlockedIncrement(a1 + 13);
      v13 = a2;
      sub_180007414(&v13);
      v15[0] = pv;
      v15[1] = a1;
      v15[2] = a1;
      if ( a1 )
        _InterlockedIncrement(a1 + 13);
      v16 = a2;
      sub_180007414(&v16);
      v6 = sub_18053F4C8(v9, v8, v10, (__int64)v15);
      sub_18053F868((__int64)v15);
      if ( v6 < 0 )
        CoTaskMemFree(pv);
      sub_1800CA7D0((__int64 *)&v13);
      sub_18053B1D0(&v14);
    }
  }
  return (unsigned int)v6;
}
