/*
 * XREFs of sub_18036BC80 @ 0x18036BC80
 * Callers:
 *     sub_180375D70 @ 0x180375D70 (sub_180375D70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180373580 @ 0x180373580 (sub_180373580.c)
 *     sub_1803741F4 @ 0x1803741F4 (sub_1803741F4.c)
 */

__int64 __fastcall sub_18036BC80(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdx
  int v7; // edi
  int v8; // eax
  __int64 v9; // rbx
  char v11; // [rsp+20h] [rbp-40h]
  LPCWSTR lpFileName; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  __int64 v15; // [rsp+80h] [rbp+20h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  lpFileName = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  sub_1800C57DC((__int64)&lpFileName);
  v6 = *(unsigned int *)(a1 - 112);
  v13 = -1LL;
  v14 = -1LL;
  v7 = sub_180373580(3LL, v6, &lpFileName);
  if ( v7 >= 0 )
  {
    DeleteFileW(lpFileName);
    sub_180008184(&v15);
    v8 = sub_1803741F4(
           *(_DWORD *)(a1 - 72),
           *(_DWORD *)(a1 - 112),
           *(_DWORD *)(a1 - 108),
           lpFileName,
           v11,
           a1 & -(__int64)(a1 != 176),
           (__int64)&qword_1806BC6C0,
           (__int64)&v15);
    v9 = v15;
    v7 = v8;
    if ( v8 < 0 || (v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v15)(v15, a2, a3), v7 < 0) )
    {
      if ( v9 )
      {
        sub_180008184(&v15);
        DeleteFileW(lpFileName);
      }
    }
  }
  sub_1800C57DC((__int64)&lpFileName);
  sub_180008184(&v15);
  return (unsigned int)v7;
}
