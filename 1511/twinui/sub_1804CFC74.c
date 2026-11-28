/*
 * XREFs of sub_1804CFC74 @ 0x1804CFC74
 * Callers:
 *     sub_1804D04E0 @ 0x1804D04E0 (sub_1804D04E0.c)
 * Callees:
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180491A60 @ 0x180491A60 (sub_180491A60.c)
 *     sub_1804C2058 @ 0x1804C2058 (sub_1804C2058.c)
 *     sub_1804D02C4 @ 0x1804D02C4 (sub_1804D02C4.c)
 *     sub_1804D13C8 @ 0x1804D13C8 (sub_1804D13C8.c)
 */

__int64 __fastcall sub_1804CFC74(__int64 a1, __int64 a2)
{
  int v4; // r14d
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // rdx
  __int64 *v10; // rdx
  PVOID *v11; // rcx
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0x1Eu, (__int64)&stru_1806D2718, (const wchar_t *)(a2 + 16));
  }
  v4 = 0;
  v5 = sub_1804D02C4(a1, a2 + 16);
  if ( v5 == -1 )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x1Fu, (__int64)&stru_1806D2718);
    }
    v7 = a2;
    v13 = a2;
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 5296));
      v7 = v13;
    }
    v8 = 0LL;
    v9 = *(_QWORD *)(a1 + 144);
    if ( v9 != *(_QWORD *)(a1 + 160) || (v4 = sub_180491A60(a1 + 136, v9 + 1, v6), v4 >= 0) )
    {
      v10 = (__int64 *)(*(_QWORD *)(a1 + 136) + 8 * (*(_QWORD *)(a1 + 144))++);
      if ( v10 )
      {
        *v10 = 0LL;
        if ( v10 != &v13 )
        {
          *v10 = a2;
          v7 = 0LL;
        }
      }
      v8 = *(_QWORD *)(a1 + 144) - 1LL;
    }
    if ( v7 )
      sub_1804C2058(v7);
    if ( v4 >= 0 )
    {
      v11 = (PVOID *)RequestContext;
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_1804D13C8(*((_QWORD *)RequestContext + 12), v10, v6, v8);
        v11 = (PVOID *)RequestContext;
      }
      if ( *(_QWORD *)(a1 + 176) )
      {
        if ( v11 != &RequestContext && (*((_BYTE *)v11 + 108) & 2) != 0 && *((_BYTE *)v11 + 105) >= 4u )
          sub_18021D04C((__int64)v11[12], 0x21u, (__int64)&stru_1806D2718);
        PostMessageW(*(HWND *)(a1 + 176), 0x43Eu, 0LL, 0LL);
      }
    }
  }
  else if ( RequestContext != &RequestContext
         && (*((_BYTE *)RequestContext + 108) & 2) != 0
         && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x22u, (__int64)&stru_1806D2718, v5);
  }
  return (unsigned int)v4;
}
