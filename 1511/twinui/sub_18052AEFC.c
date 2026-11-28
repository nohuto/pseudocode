/*
 * XREFs of sub_18052AEFC @ 0x18052AEFC
 * Callers:
 *     sub_18052A994 @ 0x18052A994 (sub_18052A994.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052A8A0 @ 0x18052A8A0 (sub_18052A8A0.c)
 */

__int64 __fastcall sub_18052AEFC(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int64 v7[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  v8 = a3;
  v7[0] = 0LL;
  v4 = -1;
  if ( (int)sub_18052A8A0(a2, v7) >= 0 )
  {
    v9 = 0LL;
    v5 = v7[0];
    sub_1800CA7D0(&v9);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 40LL))(v5, &v9) >= 0 && v9 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 104LL))(v9, *a1, &v8);
      v4 = ((_DWORD)v8 != 0) - 1;
    }
    sub_1800CA7D0(&v9);
  }
  sub_1800CE624(v7);
  return v4;
}
