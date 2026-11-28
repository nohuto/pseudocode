/*
 * XREFs of sub_1802CC190 @ 0x1802CC190
 * Callers:
 *     sub_1802DBEBC @ 0x1802DBEBC (sub_1802DBEBC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802CC190(char a1, _QWORD *a2, __int64 a3, int *a4, _DWORD *a5)
{
  int v5; // r11d
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx

  v5 = 0;
  result = 0LL;
  if ( !a1 )
  {
    if ( *(_DWORD *)(a3 + 64) != 1 )
    {
      result = 2LL;
      v5 = 2;
      goto LABEL_43;
    }
LABEL_41:
    result = 1LL;
    v5 = 2;
    goto LABEL_43;
  }
  v7 = *a2 - 0x40D29F40E6E431FELL;
  if ( *a2 == 0x40D29F40E6E431FELL )
    v7 = a2[1] - 0x3FF51040D40BE484LL;
  if ( !v7 )
  {
    v8 = *(_QWORD *)a3 - 0x4AF226AA1DA2A34BLL;
    if ( *(_QWORD *)a3 == 0x4AF226AA1DA2A34BLL )
      v8 = *(_QWORD *)(a3 + 8) + 0x5C996CCB7748D469LL;
    if ( !v8 )
      goto LABEL_39;
  }
  v9 = *a2 - 0x4AF226AA1DA2A34BLL;
  if ( *a2 == 0x4AF226AA1DA2A34BLL )
    v9 = a2[1] + 0x5C996CCB7748D469LL;
  if ( !v9 )
  {
    v10 = *(_QWORD *)a3 - 0x40D29F40E6E431FELL;
    if ( *(_QWORD *)a3 == 0x40D29F40E6E431FELL )
      v10 = *(_QWORD *)(a3 + 8) - 0x3FF51040D40BE484LL;
    if ( !v10 )
    {
LABEL_39:
      result = 2LL;
      goto LABEL_43;
    }
  }
  v11 = *a2 - 0x4AF226AA1DA2A34BLL;
  if ( *a2 == 0x4AF226AA1DA2A34BLL )
    v11 = a2[1] + 0x5C996CCB7748D469LL;
  if ( !v11 )
  {
    v12 = *(_QWORD *)a3 - 0x4436356BCDB2E674LL;
    if ( *(_QWORD *)a3 == 0x4436356BCDB2E674LL )
      v12 = *(_QWORD *)(a3 + 8) + 0x57814ADEA6A56644LL;
    if ( !v12 )
      goto LABEL_41;
  }
  v13 = *a2 - 0x4436356BCDB2E674LL;
  if ( *a2 == 0x4436356BCDB2E674LL )
    v13 = a2[1] + 0x57814ADEA6A56644LL;
  if ( !v13 )
  {
    v14 = *(_QWORD *)a3 - 0x4AF226AA1DA2A34BLL;
    if ( *(_QWORD *)a3 == 0x4AF226AA1DA2A34BLL )
      v14 = *(_QWORD *)(a3 + 8) + 0x5C996CCB7748D469LL;
    if ( !v14 )
      goto LABEL_41;
  }
  v15 = *a2 - 0x40D29F40E6E431FELL;
  if ( *a2 == 0x40D29F40E6E431FELL )
    v15 = a2[1] - 0x3FF51040D40BE484LL;
  if ( !v15 )
  {
    v16 = *(_QWORD *)a3 - 0x4436356BCDB2E674LL;
    if ( *(_QWORD *)a3 == 0x4436356BCDB2E674LL )
      v16 = *(_QWORD *)(a3 + 8) + 0x57814ADEA6A56644LL;
    if ( !v16 )
    {
      result = 1LL;
      goto LABEL_43;
    }
  }
  v17 = *a2 - 0x4436356BCDB2E674LL;
  if ( *a2 == 0x4436356BCDB2E674LL )
    v17 = a2[1] + 0x57814ADEA6A56644LL;
  if ( !v17 )
  {
    v18 = *(_QWORD *)a3 - 0x40D29F40E6E431FELL;
    if ( *(_QWORD *)a3 == 0x40D29F40E6E431FELL )
      v18 = *(_QWORD *)(a3 + 8) - 0x3FF51040D40BE484LL;
    if ( !v18 )
      goto LABEL_39;
  }
LABEL_43:
  if ( a4 )
    *a4 = v5;
  if ( a5 )
    *a5 = result;
  return result;
}
