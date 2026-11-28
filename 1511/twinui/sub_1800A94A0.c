/*
 * XREFs of sub_1800A94A0 @ 0x1800A94A0
 * Callers:
 *     sub_1800AE590 @ 0x1800AE590 (sub_1800AE590.c)
 * Callees:
 *     sub_1800A1E88 @ 0x1800A1E88 (sub_1800A1E88.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A5670 @ 0x1800A5670 (sub_1800A5670.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801010CC @ 0x1801010CC (sub_1801010CC.c)
 *     sub_180101214 @ 0x180101214 (sub_180101214.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800A94A0(__int64 a1)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r9
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  _BYTE v9[48]; // [rsp+40h] [rbp-178h] BYREF
  __int64 v10; // [rsp+70h] [rbp-148h]
  HSTRING_HEADER hstringHeader; // [rsp+180h] [rbp-38h] BYREF
  HSTRING v12; // [rsp+198h] [rbp-20h]
  void *retaddr; // [rsp+1B8h] [rbp+0h]

  sub_1801010CC(v9);
  if ( *(_DWORD *)(a1 + 440) )
    goto LABEL_7;
  v2 = *(_DWORD **)(v10 + 40);
  if ( *v2 > 5u && (unsigned __int8)sub_18010E4F4(v2, 0x200000000000LL) )
    sub_1800AEDB0(v3, &unk_180643479, v4 + 8, 0LL, 2, &hstringHeader);
  v12 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"StartMode=Idle&QuerySource=Hidden");
  v5 = sub_1800A5670(a1, v12);
  v6 = v5;
  v12 = 0LL;
  if ( v5 < 0 )
  {
    v8 = 343LL;
LABEL_11:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", (unsigned int)v5);
    goto LABEL_8;
  }
  v5 = sub_1800A1E88(a1 + 392);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 344LL;
    goto LABEL_11;
  }
LABEL_7:
  sub_1800A3830((__int64)v9, 0);
  v6 = 0;
LABEL_8:
  sub_180101214(v9);
  return v6;
}
