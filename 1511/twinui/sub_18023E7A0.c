/*
 * XREFs of sub_18023E7A0 @ 0x18023E7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18023BC58 @ 0x18023BC58 (sub_18023BC58.c)
 *     sub_18054D360 @ 0x18054D360 (sub_18054D360.c)
 */

__int64 __fastcall sub_18023E7A0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rbx
  __int64 v8; // r10
  unsigned __int64 v9; // rcx
  HRESULT v10; // ebx
  void *v11; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  RTL_SRWLOCK *v15[2]; // [rsp+30h] [rbp-10h] BYREF

  v5 = a4;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v8 = 864000000000LL;
  if ( (unsigned __int64)(10000000 * v5) < 0xC92A69C000LL )
    v8 = 10000000 * v5;
  ppv = 0LL;
  v9 = v8 + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32) + SystemTimeAsFileTime.dwLowDateTime;
  SystemTimeAsFileTime.dwLowDateTime += v8;
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v9);
  v10 = PSCreateMemoryPropertyStore(&stru_18061FE80, &ppv);
  if ( v10 >= 0 )
  {
    if ( a2 )
      v10 = sub_18054D360(ppv, a2);
    if ( v10 >= 0 )
    {
      sub_1800D466C((RTL_SRWLOCK *)(a1 + 576), v15);
      sub_18023BC58((__int64 *)(a1 + 624), a3);
      v11 = ppv;
      *(_FILETIME *)(a1 + 584) = SystemTimeAsFileTime;
      sub_1800CE5C0((__int64 *)(a1 + 616), (__int64)v11);
      sub_180133920(v15);
    }
  }
  sub_1801F49F0(&ppv);
  return (unsigned int)v10;
}
