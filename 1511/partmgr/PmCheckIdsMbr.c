/*
 * XREFs of PmCheckIdsMbr @ 0x1C00147F0
 * Callers:
 *     PmCheckIds @ 0x1C0014504 (PmCheckIds.c)
 * Callees:
 *     memset @ 0x1C0005C40 (memset.c)
 *     PmIsRedundantPath @ 0x1C001ACBC (PmIsRedundantPath.c)
 */

__int64 __fastcall PmCheckIdsMbr(__int64 a1, __int64 a2, _BYTE *a3, int *a4)
{
  int IsRedundantPath; // esi
  _RTL_AVL_TABLE *v7; // rdi
  int v9; // eax
  _QWORD *v10; // rax
  _QWORD *inserted; // rax
  _QWORD *v12; // rdx
  int v14; // ecx
  _DWORD Buffer[22]; // [rsp+20h] [rbp-58h] BYREF
  char v16; // [rsp+88h] [rbp+10h] BYREF
  BOOLEAN NewElement; // [rsp+90h] [rbp+18h] BYREF

  IsRedundantPath = 0;
  v16 = 0;
  NewElement = 0;
  memset(Buffer, 0, 40);
  v7 = (_RTL_AVL_TABLE *)*((_QWORD *)PmControlObject + 8);
  v9 = *(_DWORD *)(a2 + 8);
  *a3 = 0;
  *a4 = 0;
  if ( v9 )
  {
    Buffer[6] = v9;
    v10 = RtlLookupElementGenericTableAvl(v7 + 2, Buffer);
    if ( v10 )
    {
      IsRedundantPath = PmIsRedundantPath(a1, v10[2], &v16);
      if ( IsRedundantPath >= 0 )
      {
        v14 = 4;
        if ( v16 )
          v14 = 2;
        *a4 = v14;
      }
    }
    else
    {
      Buffer[6] = *(_DWORD *)(a2 + 8);
      inserted = RtlInsertElementGenericTableAvl(v7 + 2, Buffer, 0x28u, &NewElement);
      if ( inserted )
      {
        v12 = *(_QWORD **)(a1 + 312);
        *inserted = a1 + 304;
        inserted[1] = v12;
        if ( *v12 != a1 + 304 )
          __fastfail(3u);
        *v12 = inserted;
        *(_QWORD *)(a1 + 312) = inserted;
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
