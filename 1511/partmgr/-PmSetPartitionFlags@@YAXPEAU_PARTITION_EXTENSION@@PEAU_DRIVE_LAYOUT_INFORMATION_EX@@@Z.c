/*
 * XREFs of ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0004ADC
 * Callers:
 *     ?PmUpdatePartitionsFixed@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00032F0 (-PmUpdatePartitionsFixed@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000A2A8 (-PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PmSetPartitionFlags(struct _PARTITION_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  __int64 v4; // r10
  int v5; // ecx
  _DWORD *v6; // r11
  int v7; // r9d
  __int64 v8; // rdx
  _DWORD *v9; // r11
  int v10; // r9d
  __int64 v11; // rcx

  v4 = *((_QWORD *)PmControlObject + 8);
  if ( *(_BYTE *)(*((_QWORD *)a1 + 4) + 292LL) )
  {
    v5 = *((_DWORD *)a1 + 28);
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        v9 = *(_DWORD **)(v4 + 200);
        v10 = 0;
        if ( *v9 )
        {
          while ( 1 )
          {
            v8 = (__int64)&v9[7 * v10 + 1];
            if ( *(_DWORD *)v8 == 1 )
            {
              v11 = *(_QWORD *)(v8 + 8) - *(_QWORD *)&a2->Mbr;
              if ( !v11 )
                v11 = *(_QWORD *)(v8 + 16) - *(_QWORD *)a2->Gpt.DiskId.Data4;
              if ( !v11 && *(_DWORD *)(v8 + 4) == *((_DWORD *)a1 + 34) )
                break;
            }
            if ( (unsigned int)++v10 >= *v9 )
              return;
          }
          goto LABEL_9;
        }
      }
    }
    else
    {
      v6 = *(_DWORD **)(v4 + 200);
      v7 = 0;
      if ( *v6 )
      {
        while ( 1 )
        {
          v8 = (__int64)&v6[7 * v7 + 1];
          if ( !*(_DWORD *)v8 && *(_DWORD *)(v8 + 8) == a2->Mbr.Signature && *(_DWORD *)(v8 + 4) == *((_DWORD *)a1 + 34) )
            break;
          if ( (unsigned int)++v7 >= *v6 )
            return;
        }
LABEL_9:
        *(_DWORD *)(*((_QWORD *)a1 + 2) + 48LL) |= *(_DWORD *)(v8 + 24);
      }
    }
  }
}
