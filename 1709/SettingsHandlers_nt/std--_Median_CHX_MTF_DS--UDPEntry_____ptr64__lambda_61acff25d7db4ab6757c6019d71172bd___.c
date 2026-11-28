/*
 * XREFs of std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180232214
 * Callers:
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180233268 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172b.c)
 * Callees:
 *     std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180231DC8 (std--_Med3_CHX_MTF_DS--UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 */

void __fastcall std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___(
        char *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r14
  char *v9; // rbp

  v4 = a3;
  v5 = ((char *)a3 - a1) / 120;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) / 8;
    v7 = 120 * v6;
    v8 = 240 * v6;
    v9 = &a1[120 * v6];
    std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___(a1, v9, &a1[240 * v6]);
    std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___(
      &a2[v7 / 0xFFFFFFFFFFFFFFFCuLL],
      a2,
      &a2[(unsigned __int64)v7 / 4]);
    std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___(
      &v4[v8 / 0xFFFFFFFFFFFFFFFCuLL],
      &v4[v7 / 0xFFFFFFFFFFFFFFFCuLL],
      v4);
    a3 = &v4[v7 / 0xFFFFFFFFFFFFFFFCuLL];
    a1 = v9;
  }
  std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___(a1, a2, a3);
}
