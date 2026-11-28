/*
 * XREFs of sub_1804D18E0 @ 0x1804D18E0
 * Callers:
 *     sub_1804D1D24 @ 0x1804D1D24 (sub_1804D1D24.c)
 *     sub_1804D1E98 @ 0x1804D1E98 (sub_1804D1E98.c)
 *     sub_1804D2254 @ 0x1804D2254 (sub_1804D2254.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

void __fastcall sub_1804D18E0(__int64 a1)
{
  unsigned __int64 v2; // r15
  char v3; // r14
  __int64 v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rdi

  if ( *(_BYTE *)(a1 + 112) && !*(_BYTE *)(a1 + 160) )
  {
    v2 = 0LL;
    v3 = 1;
    if ( *(_QWORD *)(a1 + 136) )
    {
      v4 = 0LL;
      while ( 1 )
      {
        v5 = *(_QWORD *)(a1 + 128);
        if ( *(_BYTE *)(v5 + v4 + 16) )
        {
          v6 = *(_QWORD *)(v5 + v4 + 8);
          if ( v6 )
          {
            if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6)
              || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 128) + v4 + 8) + 48LL))(*(_QWORD *)(*(_QWORD *)(a1 + 128) + v4 + 8)) == 1 )
            {
              break;
            }
          }
        }
        ++v2;
        v4 += 24LL;
        if ( v2 >= *(_QWORD *)(a1 + 136) )
          goto LABEL_10;
      }
      v3 = 0;
    }
    else
    {
LABEL_10:
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x26u, (__int64)&stru_1806D2728);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 48LL))(*(_QWORD *)(a1 + 96));
    }
    *(_BYTE *)(a1 + 160) = v3;
  }
}
