/*
 * XREFs of sub_1802299AC @ 0x1802299AC
 * Callers:
 *     sub_18022937C @ 0x18022937C (sub_18022937C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180225C64 @ 0x180225C64 (sub_180225C64.c)
 *     sub_180229744 @ 0x180229744 (sub_180229744.c)
 */

__int64 __fastcall sub_1802299AC(IUnknown *a1)
{
  int v2; // ebx
  IUnknown *v4; // [rsp+50h] [rbp+20h] BYREF
  __int64 v5; // [rsp+58h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  __int64 v7; // [rsp+68h] [rbp+38h] BYREF

  v4 = a1;
  v7 = 0LL;
  sub_180008184(&v7);
  v2 = ((__int64 (__fastcall *)(IUnknown *, _DWORD *, __int64 *))a1->QueryInterface)(a1, dword_1806AB828, &v7);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v2 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1806AB818, &ppv);
    if ( v2 >= 0 )
    {
      v5 = 0LL;
      sub_180008184(&v5);
      v2 = sub_180225C64(&v5, &v4);
      if ( v2 >= 0 )
      {
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_180658DE0);
        v2 = (*(__int64 (__fastcall **)(LPVOID, const IID *, __int64, IUnknown **))(*(_QWORD *)ppv + 24LL))(
               ppv,
               &stru_180620110,
               v5,
               &v4);
        if ( v2 >= 0 )
        {
          v2 = sub_180229744(v5);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, (unsigned int)v4);
            if ( RequestContext != &RequestContext
              && (*((_BYTE *)RequestContext + 188) & 1) != 0
              && *((_BYTE *)RequestContext + 185) >= 4u )
            {
              sub_1802235B4(*((_QWORD *)RequestContext + 22), 0xDu, (__int64)&MessageGuid, v2);
            }
          }
        }
      }
      sub_180008184(&v5);
    }
    sub_180008184((__int64 *)&ppv);
  }
  sub_180008184(&v7);
  return (unsigned int)v2;
}
