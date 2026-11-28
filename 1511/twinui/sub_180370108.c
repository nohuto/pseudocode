/*
 * XREFs of sub_180370108 @ 0x180370108
 * Callers:
 *     sub_180370350 @ 0x180370350 (sub_180370350.c)
 *     sub_1803703F4 @ 0x1803703F4 (sub_1803703F4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803704D0 @ 0x1803704D0 (sub_1803704D0.c)
 *     sub_180370AFC @ 0x180370AFC (sub_180370AFC.c)
 *     sub_1803736AC @ 0x1803736AC (sub_1803736AC.c)
 *     sub_180374104 @ 0x180374104 (sub_180374104.c)
 *     sub_1803741F4 @ 0x1803741F4 (sub_1803741F4.c)
 *     sub_18037433C @ 0x18037433C (sub_18037433C.c)
 *     sub_180374430 @ 0x180374430 (sub_180374430.c)
 */

__int64 __fastcall sub_180370108(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  _RTL_CRITICAL_SECTION *v4; // r12
  __int64 v5; // rbx
  int v8; // esi
  __int64 v9; // r14
  unsigned int v10; // r15d
  int v11; // ebx
  int v12; // ebx
  int v13; // eax
  char v15; // [rsp+20h] [rbp-40h]
  LPCWSTR v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 80);
  v5 = a2;
  *a4 = 0LL;
  v8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
  if ( (_DWORD)v5 != 3 )
  {
    if ( *(_DWORD *)(a1 + 128) == *(_DWORD *)(a1 + 4 * v5 + 136) )
      goto LABEL_6;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(a1 + 132) != *(_DWORD *)(a1 + 148) )
LABEL_5:
    v8 = sub_180370AFC(a1, (unsigned int)v5);
LABEL_6:
  v9 = v5;
  if ( !*(_QWORD *)(a1 + 8 * v5 + 48) )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v10 = sub_1803704D0(a1, (unsigned int)v5);
    sub_1800C57DC((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    v8 = sub_1803736AC((unsigned int)v5, v10, &v16);
    if ( v8 >= 0 )
    {
      if ( !(_DWORD)v5 )
      {
        sub_180008184((__int64 *)(a1 + 48));
        v13 = sub_18037433C(
                *(_DWORD *)(a1 + 40),
                v10,
                *(_DWORD *)(a1 + 152),
                (_DWORD)v16,
                0,
                0LL,
                (__int64)&qword_180621D58,
                a1 + 48);
        goto LABEL_16;
      }
      v11 = v5 - 1;
      if ( !v11 )
      {
        sub_180008184((__int64 *)(a1 + 56));
        v13 = sub_180374104(
                *(_DWORD *)(a1 + 40),
                v10,
                *(_DWORD *)(a1 + 152),
                (_DWORD)v16,
                0LL,
                (__int64)&qword_180621D58,
                a1 + 56);
        goto LABEL_16;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        sub_180008184((__int64 *)(a1 + 64));
        v13 = sub_180374430(
                *(_DWORD *)(a1 + 40),
                v10,
                *(_DWORD *)(a1 + 152),
                v16,
                0,
                0LL,
                (__int64)&qword_180621D58,
                a1 + 64);
        goto LABEL_16;
      }
      if ( v12 == 1 )
      {
        sub_180008184((__int64 *)(a1 + 72));
        v13 = sub_1803741F4(
                *(_DWORD *)(a1 + 40),
                v10,
                *(_DWORD *)(a1 + 152),
                v16,
                v15,
                0LL,
                (__int64)&qword_180621D58,
                a1 + 72);
LABEL_16:
        v8 = v13;
      }
    }
    sub_1800C57DC((__int64)&v16);
  }
  if ( v8 >= 0 && *(_QWORD *)(a1 + 8 * v9 + 48) )
    v8 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(a1 + 8 * v9 + 48))(
           *(_QWORD *)(a1 + 8 * v9 + 48),
           dword_1806BC6B0,
           a4);
  LeaveCriticalSection(v4);
  return (unsigned int)v8;
}
