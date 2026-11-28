/*
 * XREFs of sub_18031FC2C @ 0x18031FC2C
 * Callers:
 *     sub_18030A498 @ 0x18030A498 (sub_18030A498.c)
 *     sub_18030AA08 @ 0x18030AA08 (sub_18030AA08.c)
 *     sub_18030EBA0 @ 0x18030EBA0 (sub_18030EBA0.c)
 *     sub_180311DD0 @ 0x180311DD0 (sub_180311DD0.c)
 *     sub_1803193D0 @ 0x1803193D0 (sub_1803193D0.c)
 *     sub_18031A0BC @ 0x18031A0BC (sub_18031A0BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A3D4 @ 0x18030A3D4 (sub_18030A3D4.c)
 *     sub_1803196D0 @ 0x1803196D0 (sub_1803196D0.c)
 *     sub_180319828 @ 0x180319828 (sub_180319828.c)
 *     sub_180596678 @ 0x180596678 (sub_180596678.c)
 */

__int64 __fastcall sub_18031FC2C(__int64 a1, __int64 a2, char a3)
{
  char v4; // si
  int v5; // edi
  unsigned int v6; // r14d
  __int64 v9; // r12
  unsigned int v10; // ebp
  int v11; // ebp
  int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // rdx

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v9 = sub_18030A3D4(a2);
  if ( v9 )
  {
    if ( (a3 || *(_BYTE *)(a1 + 1343)) && !sub_180319828(a1) )
    {
      v10 = 4095;
    }
    else if ( *(_BYTE *)(a1 + 1362) )
    {
      v11 = 1;
      v12 = 136;
      if ( !sub_1803196D0(a1, a2) )
      {
        v11 = 257;
        v12 = 1672;
      }
      if ( sub_180319828(v13) )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 200) + 32LL))(*(_QWORD *)(a1 + 200));
        v15 = 54;
        if ( v14 != a2 )
          v15 = 574;
        v6 = ~v15 & v12;
        v10 = v15 | v11;
      }
      else
      {
        v6 = v12 | 0x36;
        v10 = v11 & 0xFFFFFFC9;
      }
    }
    else
    {
      v10 = 1664;
      v6 = 17;
      if ( *(_BYTE *)(a1 + 1372) )
        v10 = 1668;
      else
        v6 = 21;
      if ( (unsigned __int8)sub_180596678() )
        v10 |= 0x12Au;
      else
        v6 |= 0x12Au;
    }
    if ( a2 == *(_QWORD *)(a1 + 568) && !*(_BYTE *)(a1 + 1369) )
    {
      v6 &= ~4u;
      v10 |= 4u;
    }
    v5 = (**(__int64 (__fastcall ***)(__int64, _QWORD))v9)(v9, v6);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 8LL))(v9, v10);
      if ( v5 >= 0 )
      {
        if ( !*(_BYTE *)(a1 + 1362) || (*(_BYTE *)(a1 + 1376) & 1) == 0 )
          v4 = 1;
        LOBYTE(v16) = v4;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, v16);
      }
    }
  }
  return (unsigned int)v5;
}
