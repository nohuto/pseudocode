/*
 * XREFs of IppTraceSortedAddressPairs @ 0x1C0165A9C
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C0033D74 (IppCreateSortedAddressPairs.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C005B80C (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppCompareSortAddressInfo @ 0x1C00780B8 (IppCompareSortAddressInfo.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_qbbbbqsqq @ 0x1C0165E5C (Template_qbbbbqsqq.c)
 */

__int64 __fastcall IppTraceSortedAddressPairs(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, int a5, char a6)
{
  unsigned int *v6; // rbx
  __int64 result; // rax
  unsigned int *v10; // rdi
  char *v11; // rcx
  __int64 v12; // rbp
  char *v13; // r14
  const char *v14; // rsi
  __int64 v15; // rax
  __int16 *v16; // r10
  __int64 v17; // rax
  __int16 *v18; // r9
  __int64 v19; // [rsp+38h] [rbp-90h]
  int v20; // [rsp+60h] [rbp-68h] BYREF
  __int16 v21; // [rsp+68h] [rbp-60h] BYREF
  __int64 v22; // [rsp+6Ah] [rbp-5Eh]
  __int64 v23; // [rsp+72h] [rbp-56h]
  __int64 v24; // [rsp+7Ah] [rbp-4Eh]
  __int16 v25; // [rsp+82h] [rbp-46h]

  v6 = a4;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0;
  v21 = 23;
  result = (unsigned int)(a5 - 1);
  if ( a5 != 1 )
  {
    v10 = a4 + 3;
    v11 = (char *)(a3 + 12);
    v12 = (unsigned int)result;
    do
    {
      v13 = v11 + 60;
      result = IppCompareSortAddressInfo(v11, v11 + 60, &v20);
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x200) != 0 )
      {
        v14 = "D";
        v15 = *v10;
        if ( (v20 & 0xF00) != 0 )
          v14 = "S";
        if ( (_DWORD)v15 == -1 )
          v16 = &v21;
        else
          v16 = (__int16 *)(a1 + 28 * v15);
        v17 = *v6;
        if ( (_DWORD)v17 == -1 )
          v18 = &v21;
        else
          v18 = (__int16 *)(a1 + 28 * v17);
        v19 = a2 + 28LL * v10[1];
        result = Template_qbbbbqsqq(
                   (unsigned int)a2 + 28 * v6[1],
                   v19,
                   v20 & 0xF,
                   (_DWORD)v18,
                   (__int64)v18,
                   a2 + 28LL * v6[1],
                   (__int64)v16,
                   v19,
                   a6,
                   (__int64)v14,
                   (unsigned __int8)v20 >> 4,
                   v20 & 0xF);
      }
      v10 += 3;
      v6 += 3;
      v11 = v13;
      --v12;
    }
    while ( v12 );
  }
  return result;
}
