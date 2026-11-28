/*
 * XREFs of sub_1804DE2B0 @ 0x1804DE2B0
 * Callers:
 *     sub_1804DD420 @ 0x1804DD420 (sub_1804DD420.c)
 *     sub_1804DF500 @ 0x1804DF500 (sub_1804DF500.c)
 *     sub_1804DFA18 @ 0x1804DFA18 (sub_1804DFA18.c)
 *     sub_1804DFC28 @ 0x1804DFC28 (sub_1804DFC28.c)
 *     sub_1804E0630 @ 0x1804E0630 (sub_1804E0630.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804DF814 @ 0x1804DF814 (sub_1804DF814.c)
 *     sub_1804E0778 @ 0x1804E0778 (sub_1804E0778.c)
 */

__int64 __fastcall sub_1804DE2B0(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, char a5)
{
  unsigned int v7; // ebp
  unsigned int v9; // ebx
  unsigned int *v10; // rcx
  unsigned int v11; // r14d
  int v12; // edx
  __int64 v13; // r14
  const wchar_t *v14; // r8
  __int64 result; // rax
  __int64 v16; // rsi

  v7 = a2;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 1) != 0
    && *((_BYTE *)RequestContext + 105) >= 2u )
  {
    sub_1804E0778(*((_QWORD *)RequestContext + 12), a2, a3, a1, a3, *(_DWORD *)(a1 + 320), a4);
  }
  if ( a3 )
  {
    v9 = -1;
    v10 = (unsigned int *)&unk_1806D2E64;
    v11 = 0;
    if ( a5 )
      v11 = 4;
    v12 = 0;
    do
    {
      if ( a3 == *(v10 - 1) )
      {
        v11 |= v10[1];
        v9 = *v10;
        if ( v10[2] != 5 )
          v7 = v10[2];
      }
      ++v12;
      v10 += 4;
    }
    while ( (unsigned __int64)v12 < 8 );
    if ( v9 == -1 )
      v9 = 2706;
    if ( !v7 )
      v7 = 5;
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BD8(RegHandle, &stru_18065B4E0, a3);
    sub_1804DF814(a1, v11, v9, a4);
    v13 = *(_QWORD *)(a1 + 208);
    if ( v13 )
    {
      v14 = (const wchar_t *)a4;
      if ( !a4 )
        v14 = L"SharingUI";
      (*(void (__fastcall **)(_QWORD, _QWORD, const wchar_t *))(*(_QWORD *)v13 + 232LL))(*(_QWORD *)(a1 + 208), a3, v14);
    }
  }
  result = WinSqmIsOptedIn();
  if ( (_DWORD)result )
  {
    v16 = *(_QWORD *)(a1 + 504);
    if ( v16 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v16 + 24LL))(
                 *(_QWORD *)(a1 + 504),
                 *(_QWORD *)(a1 + 256));
      if ( v7 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 504) + 56LL))(*(_QWORD *)(a1 + 504), v7);
    }
  }
  return result;
}
