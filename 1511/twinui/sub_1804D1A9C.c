/*
 * XREFs of sub_1804D1A9C @ 0x1804D1A9C
 * Callers:
 *     sub_1804D23B0 @ 0x1804D23B0 (sub_1804D23B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804CFB10 @ 0x1804CFB10 (sub_1804CFB10.c)
 *     sub_1804D1534 @ 0x1804D1534 (sub_1804D1534.c)
 *     sub_1804D160C @ 0x1804D160C (sub_1804D160C.c)
 *     sub_1804D16D0 @ 0x1804D16D0 (sub_1804D16D0.c)
 *     sub_1804D1D24 @ 0x1804D1D24 (sub_1804D1D24.c)
 *     sub_1804D29CC @ 0x1804D29CC (sub_1804D29CC.c)
 */

__int64 __fastcall sub_1804D1A9C(__int64 a1, __int64 a2)
{
  const wchar_t *v4; // r12
  char v5; // bl
  char v6; // r9
  __int64 *v7; // rax
  int v8; // r13d
  int v9; // edx
  int v10; // r8d
  __int64 *v11; // rax
  _RTL_CRITICAL_SECTION *v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v16; // [rsp+98h] [rbp+40h] BYREF
  char v17; // [rsp+A0h] [rbp+48h]
  __int64 v18; // [rsp+A8h] [rbp+50h] BYREF

  v16 = a2;
  v18 = 0LL;
  v13 = (_RTL_CRITICAL_SECTION *)a1;
  v17 = 0;
  sub_180008184(&v18);
  v4 = (const wchar_t *)(a2 + 16);
  if ( (int)sub_1804D1534(&v18, (__int64)v4, (__int64 *)&v13) >= 0 )
  {
    sub_1800C6098(a1 + 56, (__int64)&v13);
    if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18) < 0 )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 2u )
      {
        sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0x15u, (__int64)&stru_1806D2728, v4);
      }
      v11 = (__int64 *)sub_1804D16D0((__int64)v14, v16, 0LL, *(_BYTE *)(a1 + 112) == 0);
      v8 = sub_1804D160C((_QWORD *)(a1 + 128), v11, &v16);
      sub_1804CFB10(v14);
      v5 = v17;
    }
    else
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0x14u, (__int64)&stru_1806D2728, v4);
      }
      v5 = 1;
      v6 = *(_BYTE *)(a1 + 112) == 0;
      v17 = 1;
      v7 = (__int64 *)sub_1804D16D0((__int64)v14, v16, v18, v6);
      v8 = sub_1804D160C((_QWORD *)(a1 + 128), v7, &v16);
      sub_1804CFB10(v14);
    }
    if ( v8 < 0 )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 2u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x17u, (__int64)&stru_1806D2728);
      }
    }
    else if ( RequestContext != &RequestContext
           && (*((_BYTE *)RequestContext + 108) & 2) != 0
           && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_1804D29CC(*((_QWORD *)RequestContext + 12), v9, v10, (_DWORD)v4, v16);
    }
    sub_18014542C(&v13);
    if ( v8 < 0 || !v5 )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 2u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x18u, (__int64)&stru_1806D2728);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
      v5 = v17;
    }
    if ( v8 >= 0 && !v5 )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 2u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x19u, (__int64)&stru_1806D2728);
      }
      sub_1804D1D24(a1, v4, 2LL);
    }
  }
  return sub_180008184(&v18);
}
