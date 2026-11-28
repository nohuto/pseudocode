/*
 * XREFs of sub_18031B784 @ 0x18031B784
 * Callers:
 *     sub_180310420 @ 0x180310420 (sub_180310420.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030E79C @ 0x18030E79C (sub_18030E79C.c)
 *     sub_180316338 @ 0x180316338 (sub_180316338.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_180319678 @ 0x180319678 (sub_180319678.c)
 *     sub_180319A30 @ 0x180319A30 (sub_180319A30.c)
 *     sub_18057D040 @ 0x18057D040 (sub_18057D040.c)
 */

void __fastcall sub_18031B784(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rdi

  if ( *(_DWORD *)(a2 + 20) == 1 )
  {
    *(_BYTE *)(a1 + 1345) = 0;
  }
  else if ( *(_DWORD *)(a2 + 20) == 6 || *(_DWORD *)(a2 + 20) == 3 && (unsigned int)sub_18057D040(a2) )
  {
    *(_BYTE *)(a1 + 1345) = 1;
  }
  if ( *(_DWORD *)(a2 + 12) <= 1u )
  {
    if ( !*(_DWORD *)(a2 + 20) )
    {
      v5 = *(_QWORD *)(a2 + 32);
      if ( *(_QWORD *)(a1 + 1284) != v5 )
      {
        *(_QWORD *)(a1 + 1284) = v5;
        sub_180319A30(a1, a2, a3);
      }
    }
    if ( *(_DWORD *)(a2 + 20) == 2 )
    {
      v6 = sub_180317AF0(a1);
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 272LL))(v6) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 88LL))(a1 + 16);
    }
    if ( (unsigned int)(*(_DWORD *)(a2 + 20) - 1) <= 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 304LL))(a1 + 8);
    if ( *(_DWORD *)(a2 + 20) == 1 )
      sub_180316338(a1);
  }
  if ( *(_DWORD *)(a2 + 12) == 2 && *(_DWORD *)(a2 + 20) == 2 )
  {
    if ( *(_BYTE *)(a2 + 40) == 2
      && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8)
      && !sub_180319678(a1) )
    {
      if ( *(_QWORD *)(a1 + 408) )
      {
        if ( (*(_DWORD *)(a1 + 208) & 0x10000) != 0 )
        {
          if ( (*(_BYTE *)(a2 + 24) & 3) != 0 || (sub_180316AB4(a1), !*(_DWORD *)(a1 + 1016)) )
            sub_18030E79C(a1);
          *(_BYTE *)(a2 + 8) = 1;
        }
      }
      else
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, a2);
      }
    }
    if ( *(_BYTE *)(a2 + 40) == 1
      && (*(_BYTE *)(a2 + 24) & 3) == 0
      && !*(_BYTE *)(a1 + 1362)
      && (*(_DWORD *)(a1 + 208) & 0x10000) != 0 )
    {
      sub_180316AB4(a1);
    }
  }
}
