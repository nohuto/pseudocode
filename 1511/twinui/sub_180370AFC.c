/*
 * XREFs of sub_180370AFC @ 0x180370AFC
 * Callers:
 *     sub_180370108 @ 0x180370108 (sub_180370108.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18036E978 @ 0x18036E978 (sub_18036E978.c)
 *     sub_1803704D0 @ 0x1803704D0 (sub_1803704D0.c)
 *     sub_1803736AC @ 0x1803736AC (sub_1803736AC.c)
 *     sub_18037433C @ 0x18037433C (sub_18037433C.c)
 *     sub_180374430 @ 0x180374430 (sub_180374430.c)
 */

__int64 __fastcall sub_180370AFC(__int64 a1, int a2)
{
  __int64 v2; // r14
  __int64 *v5; // rdi
  __int64 v6; // rdx
  int v7; // ebx
  int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // r12d
  int v11; // eax
  LPCWSTR v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  __int64 v15; // [rsp+A0h] [rbp+40h] BYREF

  v2 = a2;
  if ( (a2 & 0xFFFFFFFD) != 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
    sub_180008184((__int64 *)(a1 + 48 + 8 * v2));
    *(_DWORD *)(a1 + 4 * v2 + 136) = sub_1803704D0(a1, v2);
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
    return 0LL;
  }
  v5 = (__int64 *)(a1 + 48 + 8LL * a2);
  if ( *v5 )
  {
LABEL_11:
    v15 = 0LL;
    v9 = sub_1803704D0(a1, v2);
    v12 = 0LL;
    v10 = v9;
    v13 = 0LL;
    v14 = 0LL;
    sub_1800C57DC((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v7 = sub_1803736AC((unsigned int)v2, v10, &v12);
    if ( v7 < 0 )
    {
LABEL_19:
      sub_1800C57DC((__int64)&v12);
      sub_180008184(&v15);
      goto LABEL_20;
    }
    if ( (_DWORD)v2 )
    {
      if ( (_DWORD)v2 != 2 )
        goto LABEL_17;
      sub_180008184(&v15);
      v11 = sub_180374430(
              *(_DWORD *)(a1 + 40),
              v10,
              *(_DWORD *)(a1 + 152),
              v12,
              0,
              *v5,
              (__int64)&qword_180621D58,
              (__int64)&v15);
    }
    else
    {
      sub_180008184(&v15);
      v11 = sub_18037433C(
              *(_DWORD *)(a1 + 40),
              v10,
              *(_DWORD *)(a1 + 152),
              (_DWORD)v12,
              0,
              *v5,
              (__int64)&qword_180621D58,
              (__int64)&v15);
    }
    v7 = v11;
LABEL_17:
    if ( v7 >= 0 )
      v7 = sub_18036E978((_RTL_CRITICAL_SECTION *)a1, v2, v15, 0);
    goto LABEL_19;
  }
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  sub_1800C57DC((__int64)&v12);
  v6 = *(unsigned int *)(a1 + 4 * v2 + 136);
  v13 = -1LL;
  v14 = -1LL;
  v7 = sub_1803736AC((unsigned int)v2, v6, &v12);
  if ( v7 >= 0 )
  {
    if ( (_DWORD)v2 )
    {
      if ( (_DWORD)v2 != 2 )
        goto LABEL_10;
      sub_180008184(v5);
      v8 = sub_180374430(
             *(_DWORD *)(a1 + 40),
             *(_DWORD *)(a1 + 4 * v2 + 136),
             *(_DWORD *)(a1 + 152),
             v12,
             1,
             0LL,
             (__int64)&qword_180621D58,
             (__int64)v5);
    }
    else
    {
      sub_180008184(v5);
      v8 = sub_18037433C(
             *(_DWORD *)(a1 + 40),
             *(_DWORD *)(a1 + 4 * v2 + 136),
             *(_DWORD *)(a1 + 152),
             (_DWORD)v12,
             1,
             0LL,
             (__int64)&qword_180621D58,
             (__int64)v5);
    }
    v7 = v8;
  }
LABEL_10:
  sub_1800C57DC((__int64)&v12);
  if ( *v5 )
    goto LABEL_11;
LABEL_20:
  *(_DWORD *)(a1 + 4 * v2 + 136) = sub_1803704D0(a1, v2);
  return (unsigned int)v7;
}
