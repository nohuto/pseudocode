/*
 * XREFs of NdkpiGetCqResultsEx @ 0x1C0199E50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pqqppddqx @ 0x1C019C480 (Template_pqqppddqx.c)
 */

__int64 __fastcall NdkpiGetCqResultsEx(__int64 a1, __int64 a2)
{
  int v3; // ebp
  unsigned int v4; // eax
  int v5; // ecx
  unsigned int v6; // edi
  unsigned int v7; // esi
  int v8; // eax
  __int64 v9; // rbx
  __int64 v11; // [rsp+60h] [rbp-38h] BYREF

  v3 = a1;
  v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  v5 = dword_1C01DE0A4;
  v6 = 0;
  v7 = v4;
  if ( dword_1C01DE0A4 )
  {
    v8 = dword_1C01E4FD4;
    if ( (dword_1C01E4FD4 & 0x400000) != 0 )
    {
      if ( v7 )
      {
        v9 = a2 + 16;
        do
        {
          if ( v5 == 1 && (v8 & 0x400000) != 0 )
          {
            Template_pqqppddqx(
              v6 + 1,
              *(_QWORD *)v9,
              (unsigned int)&v11,
              v3,
              *(_DWORD *)(v9 - 16),
              *(_DWORD *)(v9 - 12),
              *(_QWORD *)(v9 - 8),
              *(_QWORD *)v9,
              v6 + 1,
              v7,
              *(_DWORD *)(v9 + 8),
              *(_QWORD *)(v9 + 16),
              *(_QWORD *)v9,
              0LL);
            v5 = dword_1C01DE0A4;
            v8 = dword_1C01E4FD4;
          }
          ++v6;
          v9 += 40LL;
        }
        while ( v6 < v7 );
      }
    }
  }
  return v7;
}
