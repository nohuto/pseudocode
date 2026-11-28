/*
 * XREFs of sub_180551BB0 @ 0x180551BB0
 * Callers:
 *     sub_180551A30 @ 0x180551A30 (sub_180551A30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_1802E8C44 @ 0x1802E8C44 (sub_1802E8C44.c)
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_180551460 @ 0x180551460 (sub_180551460.c)
 */

__int64 __fastcall sub_180551BB0(__int64 a1)
{
  LPITEMIDLIST v2; // r8
  LPITEMIDLIST v3; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-9h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-1h] BYREF
  __int64 v7; // [rsp+40h] [rbp+7h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v9[24]; // [rsp+50h] [rbp+17h] BYREF
  GUID v10; // [rsp+68h] [rbp+2Fh]
  GUID ActivityId; // [rsp+78h] [rbp+3Fh] BYREF

  ActivityId = *(GUID *)(a1 + 16);
  v10 = ActivityId;
  EventActivityIdControl(4u, &ActivityId);
  v7 = 0LL;
  sub_180008184(&v7);
  if ( (int)sub_1802E8C44((__int64 *)(a1 + 8), &stru_1805F5EB8, (LPVOID *)&v7) >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    if ( CoCreateInstance(&stru_1806A6890, 0LL, 1u, &stru_1806D69F0, &ppv) >= 0 )
    {
      sub_180550F30((__int64)v9, v7);
      punk = 0LL;
      sub_180008184((__int64 *)&punk);
      if ( (int)sub_180551460((__int64)v9, (void **)&punk) >= 0 )
      {
        unknown_libname_1(&ppidl);
        if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
        {
          if ( *(_BYTE *)a1 )
          {
            v2 = ppidl;
            v3 = 0LL;
          }
          else
          {
            v3 = ppidl;
            v2 = 0LL;
          }
          (*(void (__fastcall **)(LPVOID, LPITEMIDLIST, LPITEMIDLIST))(*(_QWORD *)ppv + 56LL))(ppv, v3, v2);
        }
        sub_1800E4E50((void **)&ppidl);
      }
      sub_180008184((__int64 *)&punk);
      sub_1802D2AA0((__int64)v9);
    }
    sub_180008184((__int64 *)&ppv);
  }
  sub_180008184(&v7);
  EventActivityIdControl(4u, &ActivityId);
  return 0LL;
}
