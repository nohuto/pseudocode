/*
 * XREFs of sub_1804CAE40 @ 0x1804CAE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804CD5A4 @ 0x1804CD5A4 (sub_1804CD5A4.c)
 *     sub_1804CD640 @ 0x1804CD640 (sub_1804CD640.c)
 *     sub_1804CE4DC @ 0x1804CE4DC (sub_1804CE4DC.c)
 *     sub_1804CEF70 @ 0x1804CEF70 (sub_1804CEF70.c)
 *     sub_18057E9F8 @ 0x18057E9F8 (sub_18057E9F8.c)
 */

__int64 __fastcall sub_1804CAE40(__int64 a1, int a2, __int64 a3, const WCHAR *a4)
{
  const WCHAR *v4; // rdi
  int v6; // r14d
  bool v9; // si
  __int64 v10; // rdi
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+40h] [rbp-20h] BYREF
  const WCHAR *v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+58h] [rbp-8h]
  DWORD dwProcessId; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+50h]

  v20 = a3;
  v4 = 0LL;
  v6 = 0;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804CEF70(*((_QWORD *)RequestContext + 12), (__int64)a4);
  }
  if ( a2 == 2 )
  {
    v13 = 0LL;
    v9 = 1;
    sub_180008184(&v13);
    if ( (int)sub_1804CD640(a1 - 32, &v13) >= 0 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v10 = v13;
      sub_1800C57DC((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      v11 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v10 + 24LL))(v10, &v16);
      v4 = 0LL;
      v6 = v11;
      if ( v11 >= 0 )
        v9 = sub_18004C4A8(&v16, a4, -1) != 2;
      sub_1800C57DC((__int64)&v16);
      if ( !v9 )
        goto LABEL_18;
    }
    sub_1800C6098(a1 + 240, (__int64)&v15);
    v6 = sub_1804CD5A4(a1 - 32, a4, &v14);
    if ( v6 >= 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8 * v14) + 72LL) != 4 )
        goto LABEL_14;
      v9 = 0;
    }
    if ( !v9 )
    {
LABEL_17:
      sub_18014542C(&v15);
LABEL_18:
      sub_180008184(&v13);
      return (unsigned int)v6;
    }
LABEL_14:
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, DWORD *, _QWORD))(*(_QWORD *)v20 + 24LL))(v20, 0LL, &dwProcessId, 0LL) >= 0 )
    {
      sub_1800C57DC((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      sub_18057E9F8(dwProcessId);
      v4 = v16;
    }
    sub_1804CE4DC(a1 - 32, a4, v4, 3LL, 0);
    sub_1800C57DC((__int64)&v16);
    goto LABEL_17;
  }
  return (unsigned int)v6;
}
