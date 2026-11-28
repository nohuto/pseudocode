/*
 * XREFs of sub_18036BDB0 @ 0x18036BDB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180373580 @ 0x180373580 (sub_180373580.c)
 *     sub_18037433C @ 0x18037433C (sub_18037433C.c)
 */

__int64 __fastcall sub_18036BDB0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  LPCWSTR lpFileName; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp-10h]
  __int64 (__fastcall ***v12)(_QWORD, __int64, _QWORD *); // [rsp+80h] [rbp+20h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  lpFileName = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  sub_1800C57DC((__int64)&lpFileName);
  v6 = *(unsigned int *)(a1 - 112);
  v10 = -1LL;
  v11 = -1LL;
  v7 = sub_180373580(0LL, v6, &lpFileName);
  if ( v7 < 0
    || (DeleteFileW(lpFileName),
        sub_180008184((__int64 *)&v12),
        v7 = sub_18037433C(
               *(_DWORD *)(a1 - 72),
               *(_DWORD *)(a1 - 112),
               *(_DWORD *)(a1 - 108),
               (_DWORD)lpFileName,
               0,
               a1 & -(__int64)(a1 != 176),
               (__int64)dword_1806BC6E0,
               (__int64)&v12),
        v7 < 0)
    || (v7 = (**v12)(v12, a2, a3), v7 < 0) )
  {
    if ( v12 )
    {
      sub_180008184((__int64 *)&v12);
      DeleteFileW(lpFileName);
    }
  }
  sub_1800C57DC((__int64)&lpFileName);
  sub_180008184((__int64 *)&v12);
  return (unsigned int)v7;
}
