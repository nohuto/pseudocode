/*
 * XREFs of PmCheckIdsGpt @ 0x1C001E134
 * Callers:
 *     PmValidateIds @ 0x1C0018360 (PmValidateIds.c)
 * Callees:
 *     memset @ 0x1C0008800 (memset.c)
 *     PmIsRedundantPath @ 0x1C0022794 (PmIsRedundantPath.c)
 */

__int64 __fastcall PmCheckIdsGpt(__int64 a1, __int64 a2, _BYTE *a3, _DWORD *a4)
{
  unsigned int v4; // edi
  _RTL_AVL_TABLE *v8; // r12
  unsigned int IsRedundantPath; // esi
  __int64 v11; // rax
  _QWORD *v12; // rax
  unsigned int v13; // r8d
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 i; // rcx
  _QWORD *inserted; // rax
  __int64 v18; // rdi
  _QWORD *v19; // rcx
  __int64 v20; // r14
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  __int64 v24; // r9
  _QWORD Buffer[6]; // [rsp+20h] [rbp-30h] BYREF
  char v26; // [rsp+98h] [rbp+48h] BYREF
  BOOLEAN NewElement; // [rsp+A0h] [rbp+50h] BYREF

  v4 = 0;
  v26 = 0;
  NewElement = 0;
  v8 = (_RTL_AVL_TABLE *)*((_QWORD *)PmControlObject + 8);
  IsRedundantPath = 0;
  memset(Buffer, 0, 0x28uLL);
  v11 = *(_QWORD *)(a2 + 8) - *(_QWORD *)&GUID_NULL.Data1;
  *a3 = 0;
  *a4 = 4;
  if ( !v11 )
    v11 = *(_QWORD *)(a2 + 16) - *(_QWORD *)GUID_NULL.Data4;
  if ( v11 )
  {
    *(_OWORD *)&Buffer[3] = *(_OWORD *)(a2 + 8);
    v12 = RtlLookupElementGenericTableAvl(v8 + 3, Buffer);
    if ( v12 )
    {
      IsRedundantPath = PmIsRedundantPath(a1, v12[2], &v26);
      if ( (IsRedundantPath & 0x80000000) == 0 && v26 )
        *a4 = 2;
      return IsRedundantPath;
    }
  }
  else
  {
    *a3 = 1;
  }
  v13 = *(_DWORD *)(a2 + 4);
  if ( v13 )
  {
    do
    {
      v14 = *(_QWORD *)(a2 + 144LL * v4 + 96) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v14 )
        v14 = *(_QWORD *)(a2 + 144LL * v4 + 104) - *(_QWORD *)GUID_NULL.Data4;
      if ( v14 )
      {
        v15 = *(_QWORD *)(a2 + 144LL * v4 + 96) - *(_QWORD *)(a2 + 8);
        if ( !v15 )
          v15 = *(_QWORD *)(a2 + 144LL * v4 + 104) - *(_QWORD *)(a2 + 16);
        if ( !v15 )
          return IsRedundantPath;
        for ( i = v4 + 1; (unsigned int)i < v13; i = (unsigned int)(i + 1) )
        {
          v24 = *(_QWORD *)(a2 + 144LL * v4 + 96) - *(_QWORD *)(144 * i + a2 + 96);
          if ( !v24 )
            v24 = *(_QWORD *)(a2 + 144LL * v4 + 104) - *(_QWORD *)(144 * i + a2 + 104);
          if ( !v24 )
            return IsRedundantPath;
        }
        *(_OWORD *)&Buffer[3] = *(_OWORD *)(a2 + 144LL * v4 + 96);
        if ( RtlLookupElementGenericTableAvl(v8 + 3, Buffer) )
          return IsRedundantPath;
      }
      else
      {
        *a3 = 1;
      }
      v13 = *(_DWORD *)(a2 + 4);
      ++v4;
    }
    while ( v4 < v13 );
  }
  *a4 = 0;
  if ( !*a3 )
  {
    *(_OWORD *)&Buffer[3] = *(_OWORD *)(a2 + 8);
    inserted = RtlInsertElementGenericTableAvl(v8 + 3, Buffer, 0x28u, &NewElement);
    if ( !inserted )
      return (unsigned int)-1073741670;
    v18 = a1 + 608;
    v19 = *(_QWORD **)(a1 + 616);
    if ( *v19 != a1 + 608 )
      __fastfail(3u);
    *inserted = v18;
    v20 = 0LL;
    inserted[1] = v19;
    *v19 = inserted;
    *(_QWORD *)(a1 + 616) = inserted;
    inserted[2] = a1;
    if ( *(_DWORD *)(a2 + 4) )
    {
      while ( 1 )
      {
        *(_OWORD *)&Buffer[3] = *(_OWORD *)(a2 + 144 * v20 + 96);
        v21 = RtlInsertElementGenericTableAvl(v8 + 3, Buffer, 0x28u, &NewElement);
        if ( !v21 )
          break;
        v22 = *(_QWORD **)(a1 + 616);
        if ( *v22 != v18 )
          __fastfail(3u);
        *v21 = v18;
        v20 = (unsigned int)(v20 + 1);
        v21[1] = v22;
        *v22 = v21;
        *(_QWORD *)(a1 + 616) = v21;
        v21[2] = a1;
        if ( (unsigned int)v20 >= *(_DWORD *)(a2 + 4) )
          return IsRedundantPath;
      }
      return (unsigned int)-1073741670;
    }
  }
  return IsRedundantPath;
}
