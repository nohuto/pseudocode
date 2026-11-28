/*
 * XREFs of PmCheckIdsMbr @ 0x1C00186E0
 * Callers:
 *     PmValidateIds @ 0x1C0018360 (PmValidateIds.c)
 * Callees:
 *     memset @ 0x1C0008800 (memset.c)
 *     PmIsRedundantPath @ 0x1C0022794 (PmIsRedundantPath.c)
 */

__int64 __fastcall PmCheckIdsMbr(__int64 a1, __int64 a2, _BYTE *a3, int *a4)
{
  int IsRedundantPath; // esi
  _RTL_AVL_TABLE *v8; // rdi
  int v10; // eax
  _QWORD *v11; // rax
  _QWORD *inserted; // rax
  _QWORD *v13; // rdx
  int v15; // ecx
  _DWORD Buffer[22]; // [rsp+20h] [rbp-58h] BYREF
  char v17; // [rsp+88h] [rbp+10h] BYREF
  BOOLEAN NewElement; // [rsp+90h] [rbp+18h] BYREF

  v17 = 0;
  NewElement = 0;
  IsRedundantPath = 0;
  v8 = (_RTL_AVL_TABLE *)*((_QWORD *)PmControlObject + 8);
  memset(Buffer, 0, 0x28uLL);
  v10 = *(_DWORD *)(a2 + 8);
  *a3 = 0;
  *a4 = 0;
  if ( v10 )
  {
    Buffer[6] = v10;
    v11 = RtlLookupElementGenericTableAvl(v8 + 2, Buffer);
    if ( v11 )
    {
      IsRedundantPath = PmIsRedundantPath(a1, v11[2], &v17);
      if ( IsRedundantPath >= 0 )
      {
        v15 = 4;
        if ( v17 )
          v15 = 2;
        *a4 = v15;
      }
    }
    else
    {
      Buffer[6] = *(_DWORD *)(a2 + 8);
      inserted = RtlInsertElementGenericTableAvl(v8 + 2, Buffer, 0x28u, &NewElement);
      if ( inserted )
      {
        v13 = *(_QWORD **)(a1 + 600);
        if ( *v13 != a1 + 592 )
          __fastfail(3u);
        *inserted = a1 + 592;
        inserted[1] = v13;
        *v13 = inserted;
        *(_QWORD *)(a1 + 600) = inserted;
        inserted[2] = a1;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    *a3 = 1;
  }
  return (unsigned int)IsRedundantPath;
}
