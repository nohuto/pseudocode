/*
 * XREFs of NdkpiGetCqResults @ 0x1C0181A20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_pqqppdd @ 0x1C0183F44 (Template_pqqppdd.c)
 */

__int64 __fastcall NdkpiGetCqResults(__int64 a1, __int64 a2)
{
  int v3; // ebp
  unsigned int v4; // eax
  int v5; // edx
  int v6; // ecx
  unsigned int v7; // edi
  unsigned int v8; // esi
  int v9; // eax
  _QWORD *v10; // rbx
  __int64 v12; // [rsp+48h] [rbp-40h]
  __int64 v13; // [rsp+50h] [rbp-38h] BYREF

  v3 = a1;
  v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 32LL))();
  v6 = dword_1C01B8064;
  v7 = 0;
  v8 = v4;
  if ( dword_1C01B8064 )
  {
    v9 = dword_1C01BECB4;
    if ( (dword_1C01BECB4 & 0x400000) != 0 )
    {
      if ( v8 )
      {
        v10 = (_QWORD *)(a2 + 16);
        do
        {
          if ( v6 == 1 && (v9 & 0x400000) != 0 )
          {
            LODWORD(v12) = v8;
            Template_pqqppdd(
              *v10,
              v5,
              (unsigned int)&v13,
              v3,
              *((_DWORD *)v10 - 4),
              *((_DWORD *)v10 - 3),
              *(v10 - 1),
              *v10,
              v7 + 1,
              v12,
              *v10,
              0LL);
            v6 = dword_1C01B8064;
            v9 = dword_1C01BECB4;
          }
          ++v7;
          v10 += 3;
        }
        while ( v7 < v8 );
      }
    }
  }
  return v8;
}
