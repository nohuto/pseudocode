/*
 * XREFs of sub_180458860 @ 0x180458860
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045BFE0 @ 0x18045BFE0 (sub_18045BFE0.c)
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 *     sub_180473810 @ 0x180473810 (sub_180473810.c)
 */

__int64 __fastcall sub_180458860(__int64 a1, int a2, int a3, __int64 a4)
{
  int v4; // eax
  __int64 v6; // rsi

  v4 = a2;
  if ( *(_DWORD *)(a1 + 1068) == a3 )
  {
    if ( *(_DWORD *)(a1 + 1064) == 1 )
    {
      if ( a2 < 0 )
        goto LABEL_7;
      if ( a4 )
      {
        *(_BYTE *)(a1 + 945) = 1;
        v4 = sub_18045DEE4(a1 - 184, a4);
      }
      if ( v4 < 0 )
      {
LABEL_7:
        *(_BYTE *)(a1 + 945) = 0;
        if ( v4 != -2147023673 )
        {
          sub_18045BFE0(a1 - 184, (unsigned int)v4);
          v6 = *(_QWORD *)(a1 + 592);
          if ( v6 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 48LL))(*(_QWORD *)(a1 + 592));
        }
        if ( *(_QWORD *)(a1 + 544) )
          sub_180473810();
      }
    }
    *(_DWORD *)(a1 + 1064) = 0;
  }
  return 0LL;
}
