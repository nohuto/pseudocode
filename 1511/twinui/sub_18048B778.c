/*
 * XREFs of sub_18048B778 @ 0x18048B778
 * Callers:
 *     sub_18048B450 @ 0x18048B450 (sub_18048B450.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048B640 @ 0x18048B640 (sub_18048B640.c)
 */

__int64 __fastcall sub_18048B778(IUnknown *punkSite)
{
  IUnknown *ppv; // rsi
  int Instance; // eax
  unsigned int v4; // ebx
  int v5; // edx
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  __int128 v8; // [rsp+40h] [rbp-38h] BYREF
  __int128 v9; // [rsp+50h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  ppv = punkSite + 8;
  sub_180008184((__int64 *)&punkSite[8]);
  Instance = CoCreateInstance(&stru_1806D8128, 0LL, 3u, &stru_1806B4A38, (LPVOID *)&ppv->__vftable);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 53;
LABEL_3:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp", Instance);
    return v4;
  }
  v9 = 0uLL;
  v7 = 0x1091810100000000LL;
  v8 = 0uLL;
  Instance = sub_18048B640((__int64)punkSite, &v8);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 60;
    goto LABEL_3;
  }
  Instance = IUnknown_SetSite((IUnknown *)ppv->__vftable, punkSite);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 62;
    goto LABEL_3;
  }
  Instance = (*((__int64 (__fastcall **)(IUnknown_vtbl *, __int64))ppv->QueryInterface + 11))(ppv->__vftable, 80LL);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 63;
    goto LABEL_3;
  }
  Instance = (*((__int64 (__fastcall **)(IUnknown_vtbl *, IUnknown_vtbl *, __int128 *, __int64 *))ppv->QueryInterface + 3))(
               ppv->__vftable,
               punkSite[9].__vftable,
               &v9,
               &v7);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 64;
    goto LABEL_3;
  }
  return 0LL;
}
