/*
 * XREFs of sub_18059BB48 @ 0x18059BB48
 * Callers:
 *     sub_18059B8FC @ 0x18059B8FC (sub_18059B8FC.c)
 *     sub_18059B9BC @ 0x18059B9BC (sub_18059B9BC.c)
 *     sub_18059BA88 @ 0x18059BA88 (sub_18059BA88.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EC17C @ 0x1801EC17C (sub_1801EC17C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18059BB48(const WCHAR *a1, __int64 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  __int64 v6; // rsi
  HSTRING_HEADER *v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v10[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  v10[1] = (const WCHAR *)-2LL;
  v10[0] = a1;
  v9 = 0LL;
  v12 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v3 = sub_1801EC17C(v12, &v9);
  v4 = v3;
  v12 = 0LL;
  if ( v3 >= 0 )
  {
    v6 = v9;
    v7 = sub_1800AD470(&hstringHeader, v10);
    sub_180008184(a2);
    v3 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v7[1].Reserved.Reserved1, a2);
    v4 = v3;
    v12 = 0LL;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 66;
  }
  else
  {
    v5 = 65;
  }
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v3);
LABEL_7:
  sub_180008184(&v9);
  return v4;
}
