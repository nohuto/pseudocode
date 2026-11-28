/*
 * XREFs of sub_1804B7F68 @ 0x1804B7F68
 * Callers:
 *     sub_1804B78F0 @ 0x1804B78F0 (sub_1804B78F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B7C9C @ 0x1804B7C9C (sub_1804B7C9C.c)
 *     sub_18054E8A4 @ 0x18054E8A4 (sub_18054E8A4.c)
 */

__int64 __fastcall sub_1804B7F68(PCWSTR pszItem, __int64 a2)
{
  int v4; // ebx
  void *v5; // rdi
  int v6; // eax
  int v7; // edx
  int v8; // r9d
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-38h] BYREF
  void *ppv; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v16; // [rsp+70h] [rbp-10h]

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_180600840, &ppv);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    SHCORE_222(1LL);
    v5 = ppv;
    LODWORD(v10) = v6;
    HIDWORD(v10) = v6;
    sub_180008184(&v12);
    v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, v10, 40LL, &v12);
    if ( v4 >= 0 )
    {
      v13 = 0LL;
      sub_1800CE624(&v13);
      v4 = sub_18054E8A4(v12, v7, (unsigned int)&v11, v8, (__int64)&v13);
      if ( v4 >= 0 )
      {
        v11 = 0LL;
        sub_180008184(&v11);
        v4 = CreateRandomAccessStreamOverStream(v13, 0LL, &xmmword_18061F6D0, &v11);
        if ( v4 >= 0 )
        {
          v10 = 0LL;
          v16 = 0LL;
          sub_1800AD4D8(&hstringHeader, L"Windows.Storage.Streams.RandomAccessStreamReference", 0x34u, 0x33u);
          v4 = sub_1804B7C9C(v16, &v10);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 64LL))(v10, v11, a2);
          sub_180008184(&v10);
        }
        sub_180008184(&v11);
      }
      sub_1800CE624(&v13);
    }
    sub_180008184(&v12);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
