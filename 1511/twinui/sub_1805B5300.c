/*
 * XREFs of sub_1805B5300 @ 0x1805B5300
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805B1600 @ 0x1805B1600 (sub_1805B1600.c)
 *     sub_1805B168C @ 0x1805B168C (sub_1805B168C.c)
 */

__int64 __fastcall sub_1805B5300(__int64 a1)
{
  bool v2; // zf
  BOOL v3; // edx
  __int64 v4; // rbx
  __int64 v5; // rax
  BOOL v6; // edx
  __int64 v7; // rbx
  __int64 v8; // rax
  _FILETIME *p_SystemTimeAsFileTime; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+28h] [rbp-8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+20h] BYREF
  _FILETIME **p_p_SystemTimeAsFileTime; // [rsp+58h] [rbp+28h] BYREF
  _FILETIME ***p_p_p_SystemTimeAsFileTime; // [rsp+60h] [rbp+30h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *(_QWORD *)(a1 + 368) == 0LL;
  p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
  v11 = a1 - 32;
  p_p_SystemTimeAsFileTime = &p_SystemTimeAsFileTime;
  v3 = 1;
  p_p_p_SystemTimeAsFileTime = &p_p_SystemTimeAsFileTime;
  if ( !v2 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 356) )
        break;
      v5 = *(_QWORD *)(a1 + 368);
      if ( *(_DWORD *)(v5 + 20 * v4) == 1 )
        v3 = sub_1805B1600(
               (__int64 **)&p_p_p_SystemTimeAsFileTime,
               (unsigned int *)(v5 + 4 + 20 * v4),
               (__int64 *)(v5 + 8 + 20 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 );
  }
  v2 = *(_QWORD *)(a1 + 336) == 0LL;
  p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
  v6 = 1;
  v11 = a1 - 32;
  p_p_SystemTimeAsFileTime = &p_SystemTimeAsFileTime;
  p_p_p_SystemTimeAsFileTime = &p_p_SystemTimeAsFileTime;
  if ( !v2 )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= *(_DWORD *)(a1 + 324) )
        break;
      v8 = *(_QWORD *)(a1 + 336);
      if ( *(_DWORD *)(v8 + 20 * v7) == 1 )
        v6 = sub_1805B168C(
               (__int64 **)&p_p_p_SystemTimeAsFileTime,
               (unsigned int *)(v8 + 4 + 20 * v7),
               (__int64 *)(v8 + 8 + 20 * v7));
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v6 );
  }
  return 0LL;
}
