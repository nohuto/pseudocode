/*
 * XREFs of std::_Med3_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x18022D2F0
 * Callers:
 *     std::_Median_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x18022D3FC (std--_Median_TaihangCore--UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Med3_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___(
        unsigned int *a1,
        unsigned int *a2,
        __int128 *a3)
{
  unsigned int v4; // ecx
  __int128 v5; // xmm2
  __int128 v6; // xmm3
  __int128 v7; // xmm4
  __int64 v8; // xmm5_8
  __int64 result; // rax
  unsigned int v10; // ecx
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  __int128 v13; // xmm4
  __int64 v14; // xmm5_8

  if ( *a2 > *a1 )
  {
    v4 = a2[14];
    v5 = *(_OWORD *)a2;
    v6 = *((_OWORD *)a2 + 1);
    v7 = *((_OWORD *)a2 + 2);
    v8 = *((_QWORD *)a2 + 6);
    *(_OWORD *)a2 = *(_OWORD *)a1;
    *((_OWORD *)a2 + 1) = *((_OWORD *)a1 + 1);
    *((_OWORD *)a2 + 2) = *((_OWORD *)a1 + 2);
    *((_QWORD *)a2 + 6) = *((_QWORD *)a1 + 6);
    a2[14] = a1[14];
    *(_OWORD *)a1 = v5;
    *((_OWORD *)a1 + 1) = v6;
    *((_OWORD *)a1 + 2) = v7;
    *((_QWORD *)a1 + 6) = v8;
    a1[14] = v4;
  }
  result = *a2;
  if ( *(_DWORD *)a3 > (unsigned int)result )
  {
    v10 = *((_DWORD *)a3 + 14);
    v11 = *a3;
    v12 = a3[1];
    v13 = a3[2];
    v14 = *((_QWORD *)a3 + 6);
    *a3 = *(_OWORD *)a2;
    a3[1] = *((_OWORD *)a2 + 1);
    a3[2] = *((_OWORD *)a2 + 2);
    *((_QWORD *)a3 + 6) = *((_QWORD *)a2 + 6);
    *((_DWORD *)a3 + 14) = a2[14];
    *(_OWORD *)a2 = v11;
    *((_OWORD *)a2 + 1) = v12;
    *((_OWORD *)a2 + 2) = v13;
    *((_QWORD *)a2 + 6) = v14;
    a2[14] = v10;
    result = *a1;
    if ( *a2 > (unsigned int)result )
    {
      *(_OWORD *)a2 = *(_OWORD *)a1;
      *((_OWORD *)a2 + 1) = *((_OWORD *)a1 + 1);
      *((_OWORD *)a2 + 2) = *((_OWORD *)a1 + 2);
      *((_QWORD *)a2 + 6) = *((_QWORD *)a1 + 6);
      result = a1[14];
      a2[14] = result;
      *(_OWORD *)a1 = v11;
      *((_OWORD *)a1 + 1) = v12;
      *((_OWORD *)a1 + 2) = v13;
      *((_QWORD *)a1 + 6) = v14;
      a1[14] = v10;
    }
  }
  return result;
}
