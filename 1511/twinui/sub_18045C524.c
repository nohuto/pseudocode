/*
 * XREFs of sub_18045C524 @ 0x18045C524
 * Callers:
 *     sub_1804576A0 @ 0x1804576A0 (sub_1804576A0.c)
 *     sub_180486A40 @ 0x180486A40 (sub_180486A40.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18045DB34 @ 0x18045DB34 (sub_18045DB34.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045C524(__int64 a1, void **a2)
{
  __int64 v3; // rax
  __int64 *v4; // rcx
  __int64 v5; // rcx
  HRESULT v6; // ebx
  void *v8; // [rsp+30h] [rbp-30h] BYREF
  void *ppv[2]; // [rsp+38h] [rbp-28h] BYREF
  KNOWNFOLDERID rfid; // [rsp+48h] [rbp-18h] BYREF

  ppv[1] = (void *)-2LL;
  *a2 = 0LL;
  v8 = 0LL;
  v3 = *(_QWORD *)(a1 + 376);
  v4 = &qword_1806A98F0;
  if ( *(_DWORD *)(v3 + 4) != 1 )
    v4 = &qword_1806A9720;
  rfid = *(KNOWNFOLDERID *)v4;
  ppv[0] = 0LL;
  sub_180008184((__int64 *)ppv);
  if ( SHGetKnownFolderItem(&rfid, KF_FLAG_DEFAULT, 0LL, &stru_1805F5EB8, ppv) >= 0
    && (sub_180008184((__int64 *)&v8), (int)sub_18045DB34(v5, ppv[0], &v8) >= 0)
    || (sub_180008184((__int64 *)&v8),
        v6 = SHGetKnownFolderItem(&stru_1806A97D0, KF_FLAG_DEFAULT, 0LL, &stru_1805F5EB8, &v8),
        v6 >= 0) )
  {
    sub_180007414(&v8);
    *a2 = v8;
    v6 = 0;
  }
  sub_180008184((__int64 *)ppv);
  sub_180008184((__int64 *)&v8);
  return (unsigned int)v6;
}
