/*
 * XREFs of IppSplitRttRow @ 0x1C015D9A0
 * Callers:
 *     IppAddRttSampleToLocationTable @ 0x1C0080104 (IppAddRttSampleToLocationTable.c)
 * Callees:
 *     IppCreateRttRowInLocationTable @ 0x1C008059C (IppCreateRttRowInLocationTable.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     IppDeleteRttRowFromLocationTable @ 0x1C015D610 (IppDeleteRttRowFromLocationTable.c)
 */

__int64 __fastcall IppSplitRttRow(__int64 a1, __int64 a2, __int128 *a3, int a4, _QWORD *a5)
{
  __int128 v5; // xmm1
  __int128 v7; // xmm0
  int v8; // r15d
  __int64 v10; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  char *RttRowInLocationTable; // rbx
  __int64 result; // rax
  char *v16; // rdi
  char *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+38h] [rbp-28h] BYREF
  __int128 v21; // [rsp+48h] [rbp-18h] BYREF

  v5 = *(_OWORD *)(a2 + 8);
  v7 = *(_OWORD *)(a2 + 24);
  v8 = *(_DWORD *)(a2 + 40);
  v19 = *(_QWORD *)(a2 + 48);
  v10 = *(_QWORD *)a3;
  v21 = v5;
  v20 = v7;
  v12 = v10 - v5;
  if ( !v12 )
    v12 = *((_QWORD *)a3 + 1) - *((_QWORD *)&v21 + 1);
  if ( v12 )
  {
    v13 = *(_QWORD *)a3 - v20;
    if ( *(_QWORD *)a3 == (_QWORD)v20 )
      v13 = *((_QWORD *)a3 + 1) - *((_QWORD *)&v20 + 1);
    if ( v13 )
    {
      IppDeleteRttRowFromLocationTable(a1, (void *)a2);
      if ( IppCreateRttRowInLocationTable(a1, &v21, &v21, v8, &v19) )
      {
        RttRowInLocationTable = IppCreateRttRowInLocationTable(a1, a3, a3, a4, a5);
        if ( RttRowInLocationTable )
          return (unsigned __int64)RttRowInLocationTable & -(__int64)(IppCreateRttRowInLocationTable(
                                                                        a1,
                                                                        &v20,
                                                                        &v20,
                                                                        v8,
                                                                        &v19) != 0LL);
      }
      return 0LL;
    }
  }
  IppDeleteRttRowFromLocationTable(a1, (void *)a2);
  v16 = IppCreateRttRowInLocationTable(a1, &v21, &v21, v8, &v19);
  if ( !v16 )
    return 0LL;
  v17 = IppCreateRttRowInLocationTable(a1, &v20, &v20, v8, &v19);
  if ( !v17 )
    return 0LL;
  v18 = *(_QWORD *)a3 - v5;
  if ( *(_QWORD *)a3 == (_QWORD)v5 )
    v18 = *((_QWORD *)a3 + 1) - *((_QWORD *)&v21 + 1);
  if ( v18 )
  {
    *((_DWORD *)v17 + 10) = a4;
    result = (__int64)v17;
    *((_QWORD *)v17 + 6) = *a5;
  }
  else
  {
    *((_DWORD *)v16 + 10) = a4;
    result = (__int64)v16;
    *((_QWORD *)v16 + 6) = *a5;
  }
  return result;
}
