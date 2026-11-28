/*
 * XREFs of sub_180222DC8 @ 0x180222DC8
 * Callers:
 *     sub_180220DF8 @ 0x180220DF8 (sub_180220DF8.c)
 *     sub_18022178C @ 0x18022178C (sub_18022178C.c)
 *     sub_180221A28 @ 0x180221A28 (sub_180221A28.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180218EBC @ 0x180218EBC (sub_180218EBC.c)
 *     sub_180222C24 @ 0x180222C24 (sub_180222C24.c)
 */

__int64 __fastcall sub_180222DC8(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v11; // [rsp+50h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+28h] BYREF

  v2 = *a2;
  v11 = -1;
  ppv = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, unsigned int *))(v2 + 40))(a2, *(_QWORD *)(a1 + 24), &v11) < 0 )
  {
    sub_180008184((__int64 *)&ppv);
    if ( CoCreateInstance(&stru_1806A5FA8, 0LL, 3u, &stru_1806AB368, &ppv) >= 0
      && (*(int (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *(_QWORD *)(a1 + 24)) >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 408)
         ? sub_180222C24(a1, (__int64)ppv)
         : (*(unsigned __int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 128LL))(ppv, *(_QWORD *)(a1 + 16));
      if ( v7 >= 0 && (int)sub_180218EBC(a1, (__int64)ppv, v8, v9) >= 0 )
        goto LABEL_12;
    }
  }
  else
  {
    sub_180008184((__int64 *)&ppv);
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, LPVOID *))(*a2 + 32))(a2, v11, &ppv) >= 0
      && (int)sub_180218EBC(a1, (__int64)ppv, v5, v6) >= 0 )
    {
      (*(void (__fastcall **)(__int64 *, _QWORD))(*a2 + 56))(a2, v11);
LABEL_12:
      *(_DWORD *)(a1 + 428) = 1;
    }
  }
  return sub_180008184((__int64 *)&ppv);
}
