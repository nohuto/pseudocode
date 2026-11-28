/*
 * XREFs of sub_1804DAFE0 @ 0x1804DAFE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804DAFE0(__int64 a1, __int64 a2, int a3)
{
  HRESULT v4; // ebx
  LPVOID v5; // rdi
  __int64 v6; // rdi
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+28h] BYREF

  if ( a3 == 16 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v4 = CoCreateInstance(&stru_1805FA3B0, 0LL, 0x404u, &stru_1805EF450, &ppv);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      v5 = ppv;
      sub_180008184(&v8);
      v4 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, __int64 *))(*(_QWORD *)v5 + 24LL))(
             v5,
             &unk_1806AC840,
             &unk_1806D1A88,
             &v8);
      if ( v4 >= 0 )
      {
        v10 = 0LL;
        v6 = v8;
        sub_180008184(&v10);
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, a2, &v10);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 128LL))(v10);
        sub_180008184(&v10);
      }
      sub_180008184(&v8);
    }
    sub_180008184((__int64 *)&ppv);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
