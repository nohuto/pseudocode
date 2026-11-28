/*
 * XREFs of sub_1801DC67C @ 0x1801DC67C
 * Callers:
 *     sub_1800F7970 @ 0x1800F7970 (sub_1800F7970.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800F8810 @ 0x1800F8810 (sub_1800F8810.c)
 *     sub_1800F8A28 @ 0x1800F8A28 (sub_1800F8A28.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180225238 @ 0x180225238 (sub_180225238.c)
 */

__int64 __fastcall sub_1801DC67C(__int64 a1, __int64 *a2, char a3)
{
  int v3; // esi
  __int64 v6; // r15
  void *v7; // rdi
  void *ppvOut[2]; // [rsp+20h] [rbp-10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp+38h] BYREF

  v3 = 0;
  if ( a3 )
  {
    if ( !*(_DWORD *)(a1 + 136) )
    {
      v3 = sub_1800F8810(a2, (__int64 *)&FileTime2);
      if ( v3 >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v3 = sub_1800F8A28(a2, (__int64 *)&SystemTimeAsFileTime);
      }
      v6 = *(_QWORD *)(a1 + 120);
      if ( v6 )
        (*(void (__fastcall **)(_QWORD, __int64 *, __int64))(*(_QWORD *)v6 + 24LL))(*(_QWORD *)(a1 + 120), a2, 1LL);
    }
    ppvOut[0] = 0LL;
    sub_1800FCF00((volatile signed __int32 **)ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6B28, &stru_1805F6B28, ppvOut) >= 0 )
    {
      SystemTimeAsFileTime = 0LL;
      v7 = ppvOut[0];
      sub_180008184((__int64 *)&SystemTimeAsFileTime);
      if ( (*(int (__fastcall **)(void *, __int64 *, _FILETIME *))(*(_QWORD *)v7 + 56LL))(v7, a2, &SystemTimeAsFileTime) >= 0 )
        (*(void (__fastcall **)(_FILETIME, __int64))(**(_QWORD **)&SystemTimeAsFileTime + 200LL))(
          SystemTimeAsFileTime,
          1LL);
      sub_180008184((__int64 *)&SystemTimeAsFileTime);
    }
    sub_1800FCF00((volatile signed __int32 **)ppvOut);
  }
  else if ( (unsigned __int8)sub_180225238(a2, &FileTime2) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    return (unsigned int)sub_1800F8810(a2, (__int64 *)&SystemTimeAsFileTime);
  }
  return (unsigned int)v3;
}
