/*
 * XREFs of StRtlFindBestStorageDeviceId @ 0x1C00068A0
 * Callers:
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E7CC (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmSetSnapshotInfo @ 0x1C0024D98 (PmSetSnapshotInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StRtlFindBestStorageDeviceId(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 i; // rdi
  int v5; // ecx
  int v6; // r9d
  int v7; // ebx
  unsigned int v8; // r10d
  _DWORD *v9; // rax
  int v10; // r10d
  unsigned int v11; // ecx
  _DWORD *v12; // rax

  v1 = a1 + 12;
  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 8) )
  {
    for ( i = *(unsigned int *)(a1 + 8); i; --i )
    {
      v5 = *(_DWORD *)(v1 + 12);
      if ( (v5 & 0xFFFFFFFD) == 0 )
      {
        v6 = *(_DWORD *)(v1 + 4);
        if ( (unsigned int)(v6 - 1) <= 2 || v6 == 8 )
        {
          if ( !v2 )
            goto LABEL_14;
          v7 = *(_DWORD *)(v2 + 12);
          if ( v5 != v7 )
          {
            v8 = 0;
            v9 = &unk_1C0010BB0;
            while ( v7 != *v9 )
            {
              if ( v5 == *v9 )
                goto LABEL_14;
              ++v8;
              ++v9;
              if ( v8 >= 2 )
                goto LABEL_15;
            }
            goto LABEL_10;
          }
LABEL_15:
          v10 = *(_DWORD *)(v2 + 4);
          if ( v6 != v10 )
          {
            v11 = 0;
            v12 = &unk_1C0010BC8;
            while ( v10 != *v12 )
            {
              if ( v6 == *v12 )
                goto LABEL_14;
              ++v11;
              ++v12;
              if ( v11 >= 4 )
                goto LABEL_24;
            }
            goto LABEL_10;
          }
LABEL_24:
          if ( *(_WORD *)(v1 + 8) > *(_WORD *)(v2 + 8) )
LABEL_14:
            v2 = v1;
        }
      }
LABEL_10:
      v1 += *(unsigned __int16 *)(v1 + 10);
    }
  }
  return v2;
}
