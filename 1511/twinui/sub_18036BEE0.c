/*
 * XREFs of sub_18036BEE0 @ 0x18036BEE0
 * Callers:
 *     sub_180375DF0 @ 0x180375DF0 (sub_180375DF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180373580 @ 0x180373580 (sub_180373580.c)
 *     sub_180374430 @ 0x180374430 (sub_180374430.c)
 */

__int64 __fastcall sub_18036BEE0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdx
  int v7; // edi
  int v8; // eax
  __int64 v9; // rbx
  LPCWSTR lpFileName; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+80h] [rbp+20h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  lpFileName = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  sub_1800C57DC((__int64)&lpFileName);
  v6 = *(unsigned int *)(a1 - 112);
  v12 = -1LL;
  v13 = -1LL;
  v7 = sub_180373580(2LL, v6, &lpFileName);
  if ( v7 >= 0 )
  {
    DeleteFileW(lpFileName);
    sub_180008184(&v14);
    v8 = sub_180374430(
           *(_DWORD *)(a1 - 72),
           *(_DWORD *)(a1 - 112),
           *(_DWORD *)(a1 - 108),
           lpFileName,
           0,
           a1 & -(__int64)(a1 != 176),
           (__int64)&qword_1806BC6D0,
           (__int64)&v14);
    v9 = v14;
    v7 = v8;
    if ( v8 < 0 || (v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v14)(v14, a2, a3), v7 < 0) )
    {
      if ( v9 )
      {
        sub_180008184(&v14);
        DeleteFileW(lpFileName);
      }
    }
  }
  sub_1800C57DC((__int64)&lpFileName);
  sub_180008184(&v14);
  return (unsigned int)v7;
}
