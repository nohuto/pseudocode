/*
 * XREFs of sub_1803941C0 @ 0x1803941C0
 * Callers:
 *     sub_180393BF0 @ 0x180393BF0 (sub_180393BF0.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803941C0(__int64 a1)
{
  unsigned __int64 v1; // r14
  __int64 v3; // r15
  __int64 v4; // rbp
  int *v5; // rdx
  _DWORD *v6; // rcx
  __int64 v7; // r8
  _DWORD *v8; // r8
  _DWORD *v9; // rdx
  int v10; // eax
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(unsigned int *)(a1 + 112);
  pv = 0LL;
  v3 = *(_QWORD *)(a1 + 104);
  v4 = (unsigned int)v1;
  if ( is_mul_ok(v1, 4uLL) && (int)sub_18004A584(a1, 1, 4 * v1, &pv) >= 0 )
  {
    if ( (_DWORD)v1 )
    {
      v5 = (int *)pv;
      v6 = (_DWORD *)(v3 + 8);
      v7 = (unsigned int)v1;
      do
      {
        *v5++ = *v6 & 0xF;
        *v6 &= 0xFFFFFFF0;
        v6 += 4;
        --v7;
      }
      while ( v7 );
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 40LL))(
      *(_QWORD *)(a1 + 64),
      *(unsigned int *)(a1 + 120),
      v3,
      (unsigned int)v1);
    if ( (_DWORD)v1 )
    {
      v8 = pv;
      v9 = (_DWORD *)(v3 + 8);
      do
      {
        v10 = *v8++ ^ *v9;
        *v9 ^= v10 & 0xF;
        v9 += 4;
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree(pv);
  }
}
