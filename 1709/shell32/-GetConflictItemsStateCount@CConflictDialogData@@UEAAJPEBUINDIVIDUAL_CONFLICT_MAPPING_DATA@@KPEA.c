/*
 * XREFs of ?GetConflictItemsStateCount@CConflictDialogData@@UEAAJPEBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@KPEAK111@Z @ 0x1803E6240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConflictDialogData::GetConflictItemsStateCount(
        CConflictDialogData *this,
        const struct INDIVIDUAL_CONFLICT_MAPPING_DATA *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int v10; // edx
  unsigned int v14; // r9d
  unsigned int v15; // ebx
  unsigned int v16; // edi
  signed int v17; // r8d
  unsigned int v18; // eax
  int v19; // edx
  int v20; // ecx
  int v21; // eax
  unsigned int v23; // [rsp+48h] [rbp+28h]
  int v24; // [rsp+50h] [rbp+30h]

  v10 = 0;
  *a4 = 0;
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  v14 = 0;
  v24 = 0;
  v15 = 0;
  v23 = 0;
  v16 = 0;
  if ( !a2 || a3 > *((_DWORD *)this + 16) )
    return (unsigned int)-2147024809;
  v17 = *((_BYTE *)this + 44) == 0 ? 0x8000000E : 0;
  if ( !*((_BYTE *)this + 44) )
    goto LABEL_13;
  if ( !a3 )
  {
    v14 = 0;
LABEL_13:
    if ( v17 >= 0 )
    {
      *a4 = v10;
      *a5 = v14;
      *a6 = v15;
      *a7 = v16;
    }
    return (unsigned int)v17;
  }
  while ( v17 >= 0 )
  {
    v18 = *((_DWORD *)a2 + 2 * v14);
    if ( v18 >= *((_DWORD *)this + 16) )
    {
      v17 = -2147024809;
    }
    else
    {
      v19 = *(_DWORD *)(*((_QWORD *)this + 7) + 4LL * v18);
      v20 = ((v19 - 9) & 0xFFFFFFFD) == 0;
      v21 = (unsigned int)(v19 - 10) <= 1;
      v10 = v20 + v24;
      v23 += v21;
      v24 += v20;
      if ( *((_DWORD *)a2 + 2 * v14 + 1) )
      {
        v15 += v20;
        v16 += v21;
      }
    }
    if ( ++v14 >= a3 )
    {
      v14 = v23;
      goto LABEL_13;
    }
  }
  return (unsigned int)v17;
}
