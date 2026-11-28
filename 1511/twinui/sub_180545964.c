/*
 * XREFs of sub_180545964 @ 0x180545964
 * Callers:
 *     sub_1805448BC @ 0x1805448BC (sub_1805448BC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

__int64 __fastcall sub_180545964(__int64 a1, const WCHAR *a2, _QWORD *a3, _QWORD *a4)
{
  int v7; // ebx
  void *v8; // rdi
  void *v9; // rdi
  LPVOID v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]
  void *ppv; // [rsp+90h] [rbp+30h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v7 = SHCreateItemInKnownFolder(&kfid, 0x4000u, a2, &stru_180612478, &ppv);
  if ( v7 >= 0 )
  {
    v8 = ppv;
    sub_1800C57DC((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    v7 = (*(__int64 (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)v8 + 136LL))(
           v8,
           &xmmword_18063C8F0,
           &v14);
    if ( v7 >= 0 )
    {
      v9 = ppv;
      sub_1800C57DC((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      v7 = (*(__int64 (__fastcall **)(void *, __int128 *, LPVOID *))(*(_QWORD *)v9 + 136LL))(
             v9,
             &xmmword_1805F5DC0,
             &v11);
      if ( v7 < 0 )
      {
        sub_1800C57DC((__int64)&v11);
        v12 = -1LL;
        v13 = -1LL;
        v7 = sub_1800B3BC0((__int64)a2, &v11, 0LL);
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  if ( v7 < 0 )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x15u, (__int64)&stru_180626130, v7);
    }
  }
  else
  {
    *a3 = v14;
    *a4 = v11;
    v14 = 0LL;
    v16 = 0LL;
    v15 = 0LL;
    v11 = 0LL;
    v13 = 0LL;
    v12 = 0LL;
  }
  sub_1800C57DC((__int64)&v11);
  sub_1800C57DC((__int64)&v14);
  return (unsigned int)v7;
}
