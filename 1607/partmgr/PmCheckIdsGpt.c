/*
 * XREFs of PmCheckIdsGpt @ 0x1C001D2BC
 * Callers:
 *     PmCheckIds @ 0x1C0016A18 (PmCheckIds.c)
 * Callees:
 *     memset @ 0x1C0006100 (memset.c)
 *     PmIsRedundantPath @ 0x1C001D52C (PmIsRedundantPath.c)
 */

__int64 __fastcall PmCheckIdsGpt(__int64 a1, __int64 a2, _BYTE *a3, _DWORD *a4)
{
  unsigned int v4; // edi
  _RTL_AVL_TABLE *v8; // r12
  unsigned int IsRedundantPath; // esi
  __int64 v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 i; // rcx
  __int64 v17; // r9
  _QWORD *inserted; // rax
  __int64 v19; // rdi
  _QWORD *v20; // rcx
  __int64 v21; // r14
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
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
    v14 = RtlLookupElementGenericTableAvl(v8 + 3, Buffer);
    if ( v14 )
    {
      IsRedundantPath = PmIsRedundantPath(a1, v14[2], &v26);
      if ( (IsRedundantPath & 0x80000000) == 0 && v26 )
        *a4 = 2;
      return IsRedundantPath;
    }
  }
  else
  {
    *a3 = 1;
  }
  v12 = *(_DWORD *)(a2 + 4);
  if ( v12 )
  {
    do
    {
      v13 = *(_QWORD *)(a2 + 144LL * v4 + 96) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v13 )
        v13 = *(_QWORD *)(a2 + 144LL * v4 + 104) - *(_QWORD *)GUID_NULL.Data4;
      if ( v13 )
      {
        v15 = *(_QWORD *)(a2 + 144LL * v4 + 96) - *(_QWORD *)(a2 + 8);
        if ( !v15 )
          v15 = *(_QWORD *)(a2 + 144LL * v4 + 104) - *(_QWORD *)(a2 + 16);
        if ( !v15 )
          return IsRedundantPath;
        for ( i = v4 + 1; (unsigned int)i < v12; i = (unsigned int)(i + 1) )
        {
          v17 = *(_QWORD *)(a2 + 144LL * v4 + 96) - *(_QWORD *)(144 * i + a2 + 96);
          if ( !v17 )
            v17 = *(_QWORD *)(a2 + 144LL * v4 + 104) - *(_QWORD *)(144 * i + a2 + 104);
          if ( !v17 )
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
      v12 = *(_DWORD *)(a2 + 4);
      ++v4;
    }
    while ( v4 < v12 );
  }
  *a4 = 0;
  if ( !*a3 )
  {
    *(_OWORD *)&Buffer[3] = *(_OWORD *)(a2 + 8);
    inserted = RtlInsertElementGenericTableAvl(v8 + 3, Buffer, 0x28u, &NewElement);
    if ( !inserted )
      return (unsigned int)-1073741670;
    v19 = a1 + 368;
    v20 = *(_QWORD **)(a1 + 376);
    if ( *v20 != a1 + 368 )
      __fastfail(3u);
    *inserted = v19;
    v21 = 0LL;
    inserted[1] = v20;
    *v20 = inserted;
    *(_QWORD *)(a1 + 376) = inserted;
    inserted[2] = a1;
    if ( *(_DWORD *)(a2 + 4) )
    {
      while ( 1 )
      {
        *(_OWORD *)&Buffer[3] = *(_OWORD *)(a2 + 144 * v21 + 96);
        v22 = RtlInsertElementGenericTableAvl(v8 + 3, Buffer, 0x28u, &NewElement);
        if ( !v22 )
          break;
        v23 = *(_QWORD **)(a1 + 376);
        if ( *v23 != v19 )
          __fastfail(3u);
        *v22 = v19;
        v21 = (unsigned int)(v21 + 1);
        v22[1] = v23;
        *v23 = v22;
        *(_QWORD *)(a1 + 376) = v22;
        v22[2] = a1;
        if ( (unsigned int)v21 >= *(_DWORD *)(a2 + 4) )
          return IsRedundantPath;
      }
      return (unsigned int)-1073741670;
    }
  }
  return IsRedundantPath;
}
