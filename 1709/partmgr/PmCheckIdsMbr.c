/*
 * XREFs of PmCheckIdsMbr @ 0x1C001B268
 * Callers:
 *     PmCheckIds @ 0x1C001AA94 (PmCheckIds.c)
 * Callees:
 *     memset @ 0x1C0009F00 (memset.c)
 *     PmIsRedundantPath @ 0x1C00241D4 (PmIsRedundantPath.c)
 */

__int64 __fastcall PmCheckIdsMbr(__int64 a1, __int64 a2, _BYTE *a3, _DWORD *a4)
{
  int IsRedundantPath; // ebx
  _RTL_AVL_TABLE *v8; // r15
  int v10; // eax
  _QWORD *v11; // rax
  _QWORD *inserted; // rax
  _QWORD *v13; // rdx
  _DWORD Buffer[22]; // [rsp+20h] [rbp-58h] BYREF
  char v16; // [rsp+88h] [rbp+10h] BYREF
  BOOLEAN NewElement; // [rsp+90h] [rbp+18h] BYREF

  v16 = 0;
  NewElement = 0;
  IsRedundantPath = 0;
  v8 = (_RTL_AVL_TABLE *)*((_QWORD *)PmControlObject + 8);
  memset(Buffer, 0, 0x28uLL);
  *a4 = 0;
  v10 = *(_DWORD *)(a2 + 8);
  *a3 = 0;
  if ( v10 )
  {
    Buffer[6] = v10;
    v11 = RtlLookupElementGenericTableAvl(v8 + 2, Buffer);
    if ( v11 )
    {
      IsRedundantPath = PmIsRedundantPath(a1, v11[2], &v16);
      if ( IsRedundantPath >= 0 )
        *a4 = v16 != 0 ? 2 : 4;
    }
    else
    {
      Buffer[6] = *(_DWORD *)(a2 + 8);
      inserted = RtlInsertElementGenericTableAvl(v8 + 2, Buffer, 0x28u, &NewElement);
      if ( inserted )
      {
        v13 = *(_QWORD **)(a1 + 624);
        if ( *v13 != a1 + 616 )
          __fastfail(3u);
        *inserted = a1 + 616;
        inserted[1] = v13;
        *v13 = inserted;
        *(_QWORD *)(a1 + 624) = inserted;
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
