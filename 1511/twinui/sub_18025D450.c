/*
 * XREFs of sub_18025D450 @ 0x18025D450
 * Callers:
 *     sub_18025CA78 @ 0x18025CA78 (sub_18025CA78.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025BB10 @ 0x18025BB10 (sub_18025BB10.c)
 *     sub_18054DFF4 @ 0x18054DFF4 (sub_18054DFF4.c)
 */

__int64 __fastcall sub_18025D450(__int64 a1)
{
  __int64 v2; // rbx
  int ActivationFactory; // ebx
  __int64 v4; // rsi
  HSTRING_HEADER *v5; // rax
  IUnknown *v7; // [rsp+20h] [rbp-60h] BYREF
  __int64 v8; // [rsp+28h] [rbp-58h] BYREF
  const WCHAR *Reserved1; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_HEADER v10; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF

  v8 = 0LL;
  v11 = 0LL;
  sub_1800AD4D8(&v10, L"Windows.FamilySafety.Internal.UserSettings", 0x2Bu, 0x2Au);
  v2 = v11;
  sub_180008184(&v8);
  ActivationFactory = RoGetActivationFactory(v2, &unk_180620680, &v8);
  if ( ActivationFactory >= 0 )
  {
    memset(&v10, 0, sizeof(v10));
    sub_180049F70((__int64)&v10);
    *(_QWORD *)&v10.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&v10.Reserved.Reserved2[16] = -1LL;
    ActivationFactory = sub_18054DFF4((LPWSTR *)&v10);
    if ( ActivationFactory >= 0 )
    {
      v7 = 0LL;
      v4 = v8;
      Reserved1 = (const WCHAR *)v10.Reserved.Reserved1;
      sub_180008184((__int64 *)&v7);
      v5 = sub_1800AD470(&hstringHeader, &Reserved1);
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, IUnknown **))(*(_QWORD *)v4 + 48LL))(
                            v4,
                            v5[1].Reserved.Reserved1,
                            &v7);
      if ( ActivationFactory >= 0 )
        sub_18025BB10((__int64 *)(a1 + 80), &v7);
      sub_180008184((__int64 *)&v7);
    }
    sub_180049F70((__int64)&v10);
  }
  if ( ActivationFactory == -2147221164 )
  {
    sub_180008184((__int64 *)(a1 + 80));
    ActivationFactory = 0;
  }
  sub_180008184(&v8);
  return (unsigned int)ActivationFactory;
}
