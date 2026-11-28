/*
 * XREFs of sub_1802595A8 @ 0x1802595A8
 * Callers:
 *     sub_1802593F8 @ 0x1802593F8 (sub_1802593F8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_1801369A0 @ 0x1801369A0 (sub_1801369A0.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180253474 @ 0x180253474 (sub_180253474.c)
 *     sub_180258E0C @ 0x180258E0C (sub_180258E0C.c)
 *     sub_18025AFB8 @ 0x18025AFB8 (sub_18025AFB8.c)
 */

__int64 __fastcall sub_1802595A8(RTL_SRWLOCK *a1, int a2, _DWORD *a3)
{
  int v6; // esi
  PVOID Ptr; // rax
  _QWORD **v8; // r15
  unsigned __int64 v9; // r14
  PVOID v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rcx
  wchar_t *v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h]
  __int64 v17; // [rsp+40h] [rbp-30h]
  _QWORD v18[5]; // [rsp+48h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp+30h] BYREF
  _FILETIME v20; // [rsp+B0h] [rbp+40h]

  v6 = 0;
  sub_1800D466C(a1 + 14, (RTL_SRWLOCK **)&SystemTimeAsFileTime);
  Ptr = a1[17].Ptr;
  v8 = (_QWORD **)a1[15].Ptr;
  v9 = (unsigned __int64)a1[16].Ptr;
  a1[15].Ptr = 0LL;
  a1[17].Ptr = 0LL;
  a1[16].Ptr = 0LL;
  v18[2] = Ptr;
  v10 = a1[18].Ptr;
  a1[18].Ptr = 0LL;
  v18[3] = v10;
  v18[0] = v8;
  v18[1] = v9;
  sub_180133920((RTL_SRWLOCK **)&SystemTimeAsFileTime);
  *a3 = v9;
  v12 = 0LL;
  do
  {
    if ( (unsigned int)v12 >= v9 )
      break;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v20 = SystemTimeAsFileTime;
    sub_1800C57DC((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    v6 = sub_180253474(*(unsigned __int64 *)&v20 / 0x2710 - 11644473600000LL, &v15);
    if ( v6 >= 0 )
    {
      v6 = sub_18025AFB8(a2, *v8[v12], (_DWORD)v15, v8[v12][3], *((_DWORD *)v8[v12] + 12));
      if ( v6 >= 0 && (qword_18075F640 & 8) != 0 )
        sub_1801369A0(v13, &stru_180658B30, (const wchar_t *)*v8[v12], v15, (const wchar_t *)v8[v12][3]);
    }
    sub_1800C57DC((__int64)&v15);
    v12 = (unsigned int)(v12 + 1);
  }
  while ( v6 >= 0 );
  if ( v6 >= 0 )
    sub_180258E0C(v11, v18);
  sub_1801E312C((__int64)v18);
  return (unsigned int)v6;
}
