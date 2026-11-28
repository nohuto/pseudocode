/*
 * XREFs of PciType0_GetRequirements @ 0x1C00053F0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetLengthFromBar @ 0x1C0002D54 (PciGetLengthFromBar.c)
 *     PciGetRequirementsForVfs @ 0x1C00032DC (PciGetRequirementsForVfs.c)
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009400 (memset.c)
 */

NTSTATUS __fastcall PciType0_GetRequirements(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v10; // ebx
  unsigned int v11; // r11d
  char v12; // bp
  __int64 v13; // rdi
  unsigned __int64 v14; // r9
  char v15; // al
  int v16; // edx
  UCHAR v18; // r10
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  ULONGLONG LengthFromBar; // r8
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  int v26; // eax
  unsigned int v27; // r9d
  bool v28; // zf
  __int16 v29; // cx
  _QWORD v30[4]; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD v31[12]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v32[4]; // [rsp+A0h] [rbp-68h] BYREF
  int v33; // [rsp+A4h] [rbp-64h]
  _BYTE v34[32]; // [rsp+C0h] [rbp-48h] BYREF

  memset((void *)(a1 + 424), 0, 0x1A0uLL);
  PciReadDeviceConfig(a1, v32, 16LL);
  v4 = *(_QWORD *)(a1 + 72);
  v5 = *(unsigned int *)(a1 + 28);
  v6 = *(unsigned int *)(a1 + 24);
  memset(v30, 255, 24);
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, _QWORD *, int, int))(*(_QWORD *)(v4 + 32) + 40LL))(
         *(_QWORD *)(*(_QWORD *)(v4 + 32) + 8LL),
         v6,
         v5,
         v30,
         16,
         24) != 24 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0x10uLL, 0LL);
  PciReadDeviceConfig(a1, v30, 16LL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         v32,
         16,
         24) != 24 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0x10uLL, 0LL);
  PciReadDeviceConfig(a1, v34, 48LL);
  v7 = *(_QWORD *)(a1 + 72);
  v8 = *(unsigned int *)(a1 + 28);
  v9 = *(unsigned int *)(a1 + 24);
  v31[0] = -1;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, _DWORD *, int, int))(*(_QWORD *)(v7 + 32) + 40LL))(
         *(_QWORD *)(*(_QWORD *)(v7 + 32) + 8LL),
         v9,
         v8,
         v31,
         48,
         4) != 4 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0x30uLL, 0LL);
  PciReadDeviceConfig(a1, v31, 48LL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         v34,
         48,
         4) != 4 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0x30uLL, 0LL);
  if ( *(_BYTE *)(a1 + 37) != 1 || *(_BYTE *)(a1 + 38) != 1 || (v10 = 4, (*(_BYTE *)(a1 + 39) & 5) == 5) )
    v10 = 0;
  do
  {
    if ( v10 >= 5 )
      v11 = 0;
    else
      v11 = *((_DWORD *)v30 + v10 + 1);
    v12 = 0;
    v13 = a2 + 32LL * v10;
    v14 = *((unsigned int *)v30 + v10);
    v15 = 0;
    if ( (v14 & 0xFFFFFFFE) != 0 )
    {
      if ( (v14 & 1) != 0 )
      {
        *(_BYTE *)(v13 + 1) = 1;
        *(_WORD *)(v13 + 4) = 305;
      }
      else
      {
        *(_BYTE *)(v13 + 1) = 3;
        *(_WORD *)(v13 + 4) = 128;
        if ( (v14 & 8) != 0 )
          *(_WORD *)(v13 + 4) = 132;
      }
      v18 = *(_BYTE *)(v13 + 1);
      *(_BYTE *)(v13 + 2) = 1;
      if ( v18 == 3 && (v14 & 6) == 4 )
      {
        LengthFromBar = PciGetLengthFromBar(v11, v14);
      }
      else
      {
        if ( (v14 & 1) != 0 )
          v19 = v14 & 0xFFFFFFFC;
        else
          v19 = v14 & 0xFFFFFFF0;
        v20 = v19;
        v21 = -v19;
        LengthFromBar = (unsigned int)v21;
        if ( ((v21 - 1) & (unsigned int)v21) != 0 )
        {
          LengthFromBar = 4LL;
          if ( (v20 | 4) != v20 )
          {
            do
              LengthFromBar *= 2LL;
            while ( (v20 | LengthFromBar) != v20 );
          }
        }
      }
      v23 = v14;
      if ( ((v18 - 3) & 0xFB) == 0 )
      {
        v24 = v14 & 6;
        if ( v24 == 4 )
        {
          v12 = 1;
          v23 = ((unsigned __int64)v11 << 32) | v14;
        }
        else if ( v24 == 2 )
        {
          v23 = v14 & 0xFFFFF;
        }
      }
      if ( RtlIoEncodeMemIoResource(
             (PIO_RESOURCE_DESCRIPTOR)(a2 + 32LL * v10),
             v18,
             LengthFromBar,
             LengthFromBar,
             0LL,
             v23 | (LengthFromBar - 1)) < 0 )
        return -1073741823;
      v15 = v12;
    }
    else
    {
      *(_WORD *)v13 = 0;
      *(_WORD *)(v13 + 4) = 0;
    }
    if ( *(_WORD *)(a1 + 32) == 21299 )
    {
      v29 = *(_WORD *)(a1 + 34);
      if ( (v29 == -30480 || v29 == -30592) && *(_BYTE *)(v13 + 1) == 3 && *(_DWORD *)(v13 + 8) == 0x2000000 )
        *(_DWORD *)(v13 + 8) = 0x4000000;
    }
    if ( *(_WORD *)(a1 + 32) == 4115
      && *(_WORD *)(a1 + 34) == 160
      && v10 == 1
      && *(_BYTE *)(v13 + 1) == 1
      && *(_DWORD *)(v13 + 8) == 1024
      && (v33 & 0xFFFFFFFC) == 0 )
    {
      *(_WORD *)v13 = 0;
      *(_WORD *)(v13 + 4) = 0;
    }
    if ( v15 && v10 != 5 )
    {
      v25 = 32LL * ++v10;
      *(_WORD *)(v25 + a2) = 0;
      *(_WORD *)(v25 + a2 + 4) = 0;
    }
    ++v10;
  }
  while ( v10 < 6 );
  v16 = v31[0];
  if ( (v31[0] & 0xFFFFF800) != 0 )
  {
    *(_WORD *)(a2 + 193) = 259;
    *(_WORD *)(a2 + 196) = 129;
    v26 = PciGetLengthFromBar(0, v16);
    *(_DWORD *)(a2 + 200) = v26;
    *(_DWORD *)(a2 + 204) = v26;
    *(_QWORD *)(a2 + 208) = 0LL;
    v28 = (v34[0] & 1) == 0;
    *(_QWORD *)(a2 + 216) = v27 | (unsigned __int64)(unsigned int)(v26 - 1);
    if ( v28 )
      *(_WORD *)(a2 + 196) = 4225;
  }
  else
  {
    *(_WORD *)(a2 + 192) = 0;
    *(_WORD *)(a2 + 196) = 0;
  }
  return PciGetRequirementsForVfs(a1, a2);
}
