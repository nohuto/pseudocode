/*
 * XREFs of sub_1805900CC @ 0x1805900CC
 * Callers:
 *     sub_18058FB20 @ 0x18058FB20 (sub_18058FB20.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805900CC(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  CLSID clsid; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = CLSIDFromProgID(L"Search.CollatorDSO.1", &clsid);
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v3 = CoCreateInstance(&clsid, 0LL, 1u, &stru_1806B5978, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv);
      if ( v3 >= 0 )
      {
        v6 = 0LL;
        sub_180008184(&v6);
        v3 = (**(__int64 (__fastcall ***)(LPVOID, void *, __int64 *))ppv)(ppv, &unk_1806B5968, &v6);
        if ( v3 >= 0 )
        {
          v7 = 0LL;
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 0LL,
                 &unk_1806B5958,
                 &v7);
          if ( v3 >= 0 )
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   0LL,
                   &unk_1806DA830,
                   a2);
          sub_180008184(&v7);
        }
        sub_180008184(&v6);
      }
    }
    sub_180008184((__int64 *)&ppv);
  }
  return (unsigned int)v3;
}
