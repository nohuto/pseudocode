/*
 * XREFs of sub_180102740 @ 0x180102740
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180102548 @ 0x180102548 (sub_180102548.c)
 *     sub_18010266C @ 0x18010266C (sub_18010266C.c)
 *     sub_1801033FC @ 0x1801033FC (sub_1801033FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180102740(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18060A2B0);
  v5 = 0LL;
  if ( (int)sub_180102548(&hstringHeader, a2, a3, a4) < 0
    || (sub_1800CE624((__int64 *)(a1 + 208)), (int)sub_1801033FC(&hstringHeader, v6, a1 + 208) < 0)
    || (result = sub_18010266C(a1 - 32), (int)result >= 0) )
  {
    v10 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Networking.Connectivity.NetworkInformation", 0x33u, 0x32u);
    v8 = v10;
    sub_1800CE624((__int64 *)(a1 + 216));
    result = RoGetActivationFactory(v8, &unk_18060A328, a1 + 216);
    if ( (int)result >= 0 )
    {
      if ( a1 != 32 )
        v5 = a1 + 120;
      return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 216) + 96LL))(
               *(_QWORD *)(a1 + 216),
               v5,
               a1 + 224);
    }
  }
  return result;
}
