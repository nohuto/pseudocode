/*
 * XREFs of sub_1C0032C18 @ 0x1C0032C18
 * Callers:
 *     sub_1C0036550 @ 0x1C0036550 (sub_1C0036550.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0032DA0 @ 0x1C0032DA0 (sub_1C0032DA0.c)
 *     sub_1C003681C @ 0x1C003681C (sub_1C003681C.c)
 *     sub_1C0036B50 @ 0x1C0036B50 (sub_1C0036B50.c)
 */

__int64 __fastcall sub_1C0032C18(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  unsigned int v5; // ebx
  unsigned int v6; // esi
  ULONG_PTR v7; // r14
  unsigned int v8; // r14d
  __int64 v9; // r12
  unsigned int v10; // r15d
  __int64 v11; // r13
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 (__fastcall *v15)(_QWORD, _QWORD, _QWORD, _QWORD); // r10
  int v16; // eax
  __int64 v17; // rbp
  _DWORD *v18; // rdi
  unsigned int v19; // ecx
  ULONG_PTR BugCheckParameter2; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = 0;
  if ( (*(_DWORD *)(v2 + 1320) & 0x10) != 0 )
  {
    BugCheckParameter2 = 0LL;
    v6 = 0;
    if ( (sub_1C0036B50(a1, a2, &BugCheckParameter2) & 0xC0000000) != 0xC0000000 )
    {
      v7 = BugCheckParameter2;
      if ( BugCheckParameter2 )
      {
        sub_1C0014520(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x54546368u);
        v5 = 8 * sub_1C0032DA0(a1, v7);
        sub_1C003681C(a1, a2, v7);
      }
      else
      {
        v8 = 0;
        v9 = 2LL;
        do
        {
          v10 = 0;
          v11 = 0LL;
          do
          {
            v12 = *(_DWORD *)(v2 + 1320);
            if ( (v12 & 0x10) != 0 )
            {
              if ( (v12 & 0x400) != 0 )
              {
                v13 = *(_QWORD *)(v2 + 1096);
                v14 = 0;
                if ( *(_DWORD *)(v13 + 32) >= 0x12Cu )
                {
                  v15 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v13 + 808);
                  if ( v15 )
                    v14 = v15(*(_QWORD *)(v2 + 1088), *(_QWORD *)(v2 + 5264), v8, v10);
                }
              }
              else
              {
                v14 = *(_DWORD *)(*(_QWORD *)(v2 + 5264) + 4 * (v9 + v11));
              }
              if ( v14 > v6 )
                v6 = v14;
            }
            ++v10;
            ++v11;
          }
          while ( v10 < 8 );
          ++v8;
          v9 += 8LL;
        }
        while ( v8 < 0x20 );
        return v6 << 6;
      }
    }
  }
  else
  {
    v16 = *(_DWORD *)(v2 + 1160);
    v17 = 32LL;
    v18 = (_DWORD *)(v2 + 1164);
    do
    {
      v19 = v16 - *v18++;
      if ( v19 > v5 )
        v5 = v19;
      --v17;
    }
    while ( v17 );
  }
  return v5;
}
