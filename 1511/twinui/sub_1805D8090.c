/*
 * XREFs of sub_1805D8090 @ 0x1805D8090
 * Callers:
 *     sub_180598460 @ 0x180598460 (sub_180598460.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805D7994 @ 0x1805D7994 (sub_1805D7994.c)
 */

__int64 __fastcall sub_1805D8090(IStream *a1, __int64 a2)
{
  int ActivationFactory; // ebx
  __int64 v5; // rbx
  __int64 v6; // rdi
  int v7; // edx
  __int64 v8; // r8
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]

  ActivationFactory = IStream_Reset(a1);
  if ( ActivationFactory >= 0 )
  {
    v11 = 0LL;
    sub_180008184(&v11);
    ActivationFactory = CreateRandomAccessStreamOverStream(a1, 0LL, &xmmword_1806A76C8, &v11);
    if ( ActivationFactory >= 0 )
    {
      v10 = 0LL;
      v14 = 0LL;
      sub_1800AD4D8(&hstringHeader, L"Windows.Storage.Streams.RandomAccessStream", 0x2Bu, 0x2Au);
      v5 = v14;
      sub_180008184(&v10);
      ActivationFactory = RoGetActivationFactory(v5, &unk_18061F290, &v10);
      if ( ActivationFactory >= 0 )
      {
        v12 = 0LL;
        v6 = v10;
        sub_180008184(&v12);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 48LL))(
                              v6,
                              v11,
                              a2,
                              &v12);
        if ( ActivationFactory >= 0 )
          ActivationFactory = sub_1805D7994(v12, v7, v8);
        sub_180008184(&v12);
      }
      sub_180008184(&v10);
    }
    sub_180008184(&v11);
  }
  return (unsigned int)ActivationFactory;
}
