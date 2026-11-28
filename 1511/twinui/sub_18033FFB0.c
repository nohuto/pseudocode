/*
 * XREFs of sub_18033FFB0 @ 0x18033FFB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_180332464 @ 0x180332464 (sub_180332464.c)
 *     sub_180341130 @ 0x180341130 (sub_180341130.c)
 *     sub_180596678 @ 0x180596678 (sub_180596678.c)
 */

__int64 __fastcall sub_18033FFB0(__int64 a1, __int64 a2)
{
  int v2; // r14d
  __int64 v5; // rax
  __int64 v6; // rax

  v2 = 0;
  if ( *(_DWORD *)(a2 + 16) == 1 && *(_DWORD *)(a2 + 12) == 1 )
  {
    if ( !*(_QWORD *)(a1 + 56) || *(_DWORD *)(a2 + 20) || (unsigned __int16)(*(_WORD *)(a2 + 32) - 33) > 7u )
    {
      if ( !(unsigned __int8)sub_180596678()
        && *(_DWORD *)(a2 + 20) == 3
        && (unsigned __int16)(*(_WORD *)(a2 + 32) - 37) <= 3u
        && (*(_BYTE *)(a2 + 24) & 0xC) != 0
        && (*(_BYTE *)(a2 + 24) & 0x30) != 0 )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 80LL))(*(_QWORD *)(a1 + 24))
          && (unsigned __int16)(*(_WORD *)(a2 + 32) - 39) <= 1u
          || (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 80LL))(*(_QWORD *)(a1 + 24))
          && (*(_WORD *)(a2 + 32) == 37 || *(_WORD *)(a2 + 32) == 40) )
        {
          v2 = 1;
        }
        v2 = sub_180341130(a1, (unsigned int)v2);
        if ( v2 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 136LL))(*(_QWORD *)(a1 + 24));
          v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24));
          v6 = sub_180309E58(v5);
          if ( v6 )
            sub_180332464(v6, 1);
          *(_BYTE *)(a2 + 8) = 1;
        }
      }
    }
    else
    {
      *(_BYTE *)(a2 + 8) = 1;
    }
  }
  return (unsigned int)v2;
}
