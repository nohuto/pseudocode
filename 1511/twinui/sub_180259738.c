/*
 * XREFs of sub_180259738 @ 0x180259738
 * Callers:
 *     sub_1802593F8 @ 0x1802593F8 (sub_1802593F8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_1801369A0 @ 0x1801369A0 (sub_1801369A0.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180253474 @ 0x180253474 (sub_180253474.c)
 *     sub_180255F44 @ 0x180255F44 (sub_180255F44.c)
 *     sub_180258E9C @ 0x180258E9C (sub_180258E9C.c)
 *     sub_18025AFB8 @ 0x18025AFB8 (sub_18025AFB8.c)
 */

__int64 __fastcall sub_180259738(RTL_SRWLOCK *a1, int a2, _DWORD *a3)
{
  int v5; // esi
  _QWORD *Ptr; // r14
  unsigned __int64 v8; // r12
  __int64 v9; // rcx
  unsigned int v10; // edi
  HSTRING v11; // rcx
  const wchar_t *v12; // r15
  __int64 v13; // rcx
  wchar_t *v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-40h]
  const wchar_t *v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h]
  __int64 v20; // [rsp+58h] [rbp-28h]
  _QWORD v21[4]; // [rsp+60h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+C0h] [rbp+40h] BYREF
  _FILETIME v23; // [rsp+D0h] [rbp+50h]

  v5 = 0;
  sub_1800D466C(a1 + 9, (RTL_SRWLOCK **)&SystemTimeAsFileTime);
  Ptr = a1[10].Ptr;
  v8 = (unsigned __int64)a1[11].Ptr;
  v21[2] = a1[12].Ptr;
  v21[3] = a1[13].Ptr;
  v21[0] = Ptr;
  v21[1] = v8;
  a1[10].Ptr = 0LL;
  a1[12].Ptr = 0LL;
  a1[11].Ptr = 0LL;
  a1[13].Ptr = 0LL;
  sub_180133920((RTL_SRWLOCK **)&SystemTimeAsFileTime);
  *a3 = v8;
  v10 = 0;
  do
  {
    if ( v10 >= v8 )
      break;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v23 = SystemTimeAsFileTime;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    sub_1800C57DC((__int64)&v18);
    v19 = -1LL;
    v20 = -1LL;
    v5 = sub_180255F44(v11, *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(Ptr[v10] + 24LL), &v18);
    if ( v5 >= 0 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      sub_1800C57DC((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      v5 = sub_180253474(*(unsigned __int64 *)&v23 / 0x2710 - 11644473600000LL, &v15);
      if ( v5 >= 0 )
      {
        v12 = v18;
        v5 = sub_18025AFB8(a2, *(_QWORD *)Ptr[v10], (_DWORD)v15, (_DWORD)v18, 1);
        if ( v5 >= 0 && (qword_18075F640 & 8) != 0 )
          sub_1801369A0(v13, &stru_180658B30, *(const wchar_t **)Ptr[v10], v15, v12);
      }
      sub_1800C57DC((__int64)&v15);
    }
    sub_1800C57DC((__int64)&v18);
    ++v10;
  }
  while ( v5 >= 0 );
  if ( v5 >= 0 )
    sub_180258E9C(v9, v21);
  sub_1801E312C((__int64)v21);
  return (unsigned int)v5;
}
