/*
 * XREFs of sub_180227970 @ 0x180227970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180227284 @ 0x180227284 (sub_180227284.c)
 *     sub_180228A38 @ 0x180228A38 (sub_180228A38.c)
 *     sub_180228BC8 @ 0x180228BC8 (sub_180228BC8.c)
 *     sub_1802290C4 @ 0x1802290C4 (sub_1802290C4.c)
 *     sub_1802295C0 @ 0x1802295C0 (sub_1802295C0.c)
 *     sub_18022A02C @ 0x18022A02C (sub_18022A02C.c)
 *     sub_18057E9F8 @ 0x18057E9F8 (sub_18057E9F8.c)
 */

__int64 __fastcall sub_180227970(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  LPVOID v8; // rdi
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  const WCHAR *v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  DWORD dwProcessId; // [rsp+A0h] [rbp+40h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, DWORD *, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, 0LL, &dwProcessId, 0LL);
  if ( v7 >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    sub_1800C57DC((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v7 = sub_18057E9F8(dwProcessId);
    if ( v7 >= 0 && a2 <= 1 && sub_180227284((const WCHAR **)(a1 + 24), &v12) == 2 )
    {
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_18065A100);
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      v7 = sub_1802290C4(&ppv);
      if ( v7 >= 0 && (int)sub_180228A38(a1 - 104, ppv) >= 0 )
      {
        v11 = 0LL;
        v8 = ppv;
        sub_180008184(&v11);
        v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, a3, &v11);
        if ( v7 < 0 || (v7 = sub_1802295C0(a1 - 104, v11), v7 < 0) )
          sub_180228BC8(a1 - 104);
        sub_180008184(&v11);
      }
      sub_180008184((__int64 *)&ppv);
    }
    sub_1800C57DC((__int64)&v12);
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 188) & 1) != 0
    && *((_BYTE *)RequestContext + 185) >= 4u )
  {
    sub_18022A02C(*((_QWORD *)RequestContext + 22), v6, &MessageGuid, a1 - 104, a2, v7);
  }
  return (unsigned int)v7;
}
