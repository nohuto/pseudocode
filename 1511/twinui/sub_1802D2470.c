/*
 * XREFs of sub_1802D2470 @ 0x1802D2470
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274C68 @ 0x180274C68 (sub_180274C68.c)
 */

__int64 __fastcall sub_1802D2470(__int64 a1)
{
  HRESULT v2; // r14d
  LPVOID v3; // rdi
  LPVOID v4; // rdi
  __int64 v5; // rsi
  LPVOID v6; // rbx
  __int64 v7; // rsi
  __int64 *v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+38h] [rbp-8h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  __int64 v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1805EF440, 0LL, 4u, &stru_1805EF450, &ppv);
  if ( v2 >= 0 )
  {
    v10 = 0LL;
    v14 = 0LL;
    v3 = ppv;
    sub_1800CA7D0(&v14);
    v2 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &stru_1805F5350,
           &stru_18060F628,
           &v14);
    if ( v2 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 24) )
      {
        v13 = 0LL;
        v4 = ppv;
        sub_1800CA7D0(&v13);
        if ( (*(int (__fastcall **)(LPVOID, const GUID *, const IID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
               v4,
               &guidService,
               &stru_1805F6B00,
               &v13) >= 0 )
        {
          v5 = v13;
          sub_180008184(&v10);
          (*(void (__fastcall **)(__int64, __int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v5 + 96LL))(
            v5,
            a1 + 16,
            &stru_1805F6A78,
            &stru_1805F6A88,
            &v10);
        }
        sub_1800CA7D0(&v13);
      }
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 96LL))(v14, v10, 3LL);
    }
    v6 = ppv;
    v11 = 0LL;
    v7 = *(_QWORD *)ppv;
    v8 = sub_180274C68(&v11);
    if ( (*(int (__fastcall **)(LPVOID, const GUID *, const IID *, __int64 *))(v7 + 24))(
           v6,
           &stru_180608888,
           &stru_1806087B8,
           v8) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, 2LL);
    sub_180008184(&v11);
    sub_1800CA7D0(&v14);
    sub_180008184(&v10);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
