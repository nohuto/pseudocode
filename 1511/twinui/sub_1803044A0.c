/*
 * XREFs of sub_1803044A0 @ 0x1803044A0
 * Callers:
 *     sub_1803045EC @ 0x1803045EC (sub_1803045EC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803027C0 @ 0x1803027C0 (sub_1803027C0.c)
 */

__int64 __fastcall sub_1803044A0(__int64 a1)
{
  int v2; // ebx
  LPVOID v3; // rdi
  __int64 v4; // rdi
  __int64 v6[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v7; // [rsp+68h] [rbp+28h] BYREF
  __int64 v8; // [rsp+70h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
  if ( v2 >= 0 )
  {
    v8 = 0LL;
    v3 = ppv;
    sub_1800CA7D0(&v8);
    v2 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &guidService,
           &stru_1805F6B00,
           &v8);
    if ( v2 >= 0 )
    {
      v7 = 0LL;
      v4 = v8;
      sub_180008184(&v7);
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const IID *, __int64 *))(*(_QWORD *)v4 + 88LL))(
             v4,
             *(_QWORD *)(a1 + 32),
             &stru_1805F6A78,
             &stru_1805F6A88,
             &v7);
      if ( v2 >= 0 )
      {
        v6[0] = 0LL;
        v2 = sub_1803027C0((_QWORD *)(a1 + 56), v6);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6[0] + 24LL))(v6[0], v7);
        sub_180008184(v6);
      }
      sub_180008184(&v7);
    }
    sub_1800CA7D0(&v8);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
