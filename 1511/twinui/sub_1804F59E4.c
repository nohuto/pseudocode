/*
 * XREFs of sub_1804F59E4 @ 0x1804F59E4
 * Callers:
 *     sub_1804F4BA8 @ 0x1804F4BA8 (sub_1804F4BA8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1804F4F34 @ 0x1804F4F34 (sub_1804F4F34.c)
 */

__int64 __fastcall sub_1804F59E4(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), char a2, HSTRING a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v9; // r8
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v13; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v14[4]; // [rsp+38h] [rbp-21h] BYREF
  wchar_t v15[16]; // [rsp+58h] [rbp-1h] BYREF
  wchar_t Buffer[16]; // [rsp+78h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  v13 = 0LL;
  sub_180008184(&v13);
  v6 = (**a1)(a1, &unk_1806AAF08, &v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    memset(v15, 0, sizeof(v15));
    v6 = sub_1804F4F34(a3, v15, v9);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v10 = v13;
      sub_1800B37D4((__int64)v14, (const WCHAR *)v15);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 64LL))(v10, v14[0]);
      v7 = v6;
      if ( v6 >= 0 )
      {
        memset(Buffer, 0, sizeof(Buffer));
        v6 = sub_18005C208(Buffer, 16LL, L"%i%s", a2 == 0, v15);
        v7 = v6;
        if ( v6 >= 0 )
        {
          v11 = v13;
          sub_1800B37D4((__int64)v14, (const WCHAR *)Buffer);
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, v14[0]);
          v7 = v6;
          if ( v6 >= 0 )
          {
            v7 = 0;
            goto LABEL_13;
          }
          v8 = 684;
        }
        else
        {
          v8 = 683;
        }
      }
      else
      {
        v8 = 679;
      }
    }
    else
    {
      v8 = 678;
    }
  }
  else
  {
    v8 = 675;
  }
  sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v6);
LABEL_13:
  sub_180008184(&v13);
  return v7;
}
