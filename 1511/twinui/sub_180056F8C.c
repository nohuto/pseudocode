/*
 * XREFs of sub_180056F8C @ 0x180056F8C
 * Callers:
 *     sub_180057270 @ 0x180057270 (sub_180057270.c)
 * Callees:
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180113E64 @ 0x180113E64 (sub_180113E64.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180056F8C(__int64 a1, _QWORD *a2)
{
  signed int v4; // esi
  __int64 v5; // rbx
  void *v7; // rsi
  LONG v8; // eax
  void *ppvOut; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+48h] [rbp-C0h] BYREF
  PCWSTR applicationUserModelId; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A8h]
  __int64 v15; // [rsp+68h] [rbp-A0h]
  WCHAR packageFamilyName[72]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+108h] [rbp+0h] BYREF

  v15 = -2LL;
  v4 = 0;
  v5 = 0LL;
  v10 = 0LL;
  ppvOut = 0LL;
  sub_1800CE624(&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 24), &CLSID_SID_LaunchSourceAppUserModelId, &stru_18060E760, &ppvOut) >= 0 )
  {
    applicationUserModelId = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v7 = ppvOut;
    sub_1800C57DC(&applicationUserModelId);
    v13 = -1LL;
    v14 = -1LL;
    v4 = (*(__int64 (__fastcall **)(void *, PCWSTR *))(*(_QWORD *)v7 + 24LL))(v7, &applicationUserModelId);
    if ( v4 >= 0 && sub_18004C550((_WORD **)&applicationUserModelId) )
    {
      packageFamilyNameLength[1] = 65;
      packageFamilyNameLength[0] = 66;
      v8 = ParseApplicationUserModelId(
             applicationUserModelId,
             &packageFamilyNameLength[1],
             packageFamilyName,
             packageFamilyNameLength,
             packageRelativeApplicationId);
      v4 = v8;
      if ( v8 > 0 )
        v4 = (unsigned __int16)v8 | 0x80070000;
      if ( v4 >= 0 )
      {
        v4 = sub_180113E64(&v10, packageFamilyName);
        v5 = v10;
      }
    }
    else if ( v4 == -2147023728 )
    {
      v4 = 0;
    }
    sub_1800C57DC(&applicationUserModelId);
  }
  *a2 = v5;
  v10 = 0LL;
  sub_1800CE624(&ppvOut);
  return (unsigned int)v4;
}
