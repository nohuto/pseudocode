/*
 * XREFs of ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x18012D9E8
 * Callers:
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180044A50 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x18012DD5C (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x18012DB64 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(struct tagVOLUMEINFO2 *a1, struct CVolume **a2)
{
  __int64 v4; // rcx
  int Volume; // edi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int v12; // [rsp+20h] [rbp-69h] BYREF
  _DWORD v13[14]; // [rsp+24h] [rbp-65h] BYREF
  unsigned __int16 v14[10]; // [rsp+5Ch] [rbp-2Dh] BYREF
  char *v15; // [rsp+70h] [rbp-19h]
  char *v16; // [rsp+78h] [rbp-11h]
  char *v17; // [rsp+80h] [rbp-9h]
  char *v18; // [rsp+88h] [rbp-1h]
  char *v19; // [rsp+90h] [rbp+7h]
  char *v20; // [rsp+98h] [rbp+Fh]
  char *v21; // [rsp+A0h] [rbp+17h]
  char *v22; // [rsp+A8h] [rbp+1Fh]
  char *v23; // [rsp+B0h] [rbp+27h]
  char *v24; // [rsp+B8h] [rbp+2Fh]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &Shell32_MountPoint_CreateVolumeObject_Start);
  *a2 = 0LL;
  memset_0(v13, 0, 0x9CuLL);
  v15 = (char *)a1 + 82;
  v16 = (char *)a1 + 602;
  v17 = (char *)a1 + 702;
  v18 = (char *)a1 + 768;
  v19 = (char *)a1 + 828;
  v12 = *((_DWORD *)a1 + 1);
  v13[0] = *((_DWORD *)a1 + 2);
  v13[1] = *((_DWORD *)a1 + 3);
  v13[2] = *((_DWORD *)a1 + 4);
  v13[3] = *((_DWORD *)a1 + 5);
  v13[4] = *((_DWORD *)a1 + 6);
  v13[5] = *((_DWORD *)a1 + 7);
  v13[6] = *((_DWORD *)a1 + 8);
  v13[7] = *((_DWORD *)a1 + 9);
  v13[8] = *((_DWORD *)a1 + 10);
  v13[9] = *((_DWORD *)a1 + 11);
  v13[10] = *((_DWORD *)a1 + 12);
  v13[12] = *((_DWORD *)a1 + 14);
  v13[11] = *((_DWORD *)a1 + 13);
  v13[13] = *((_DWORD *)a1 + 15);
  Volume = StringCchCopyW((char *)v14, 9LL, (char *)a1 + 64);
  if ( Volume >= 0 )
  {
    v6 = *((unsigned int *)a1 + 337);
    if ( (_DWORD)v6 != -1 )
      v20 = (char *)a1 + 2 * v6 + 1368;
    v7 = *((unsigned int *)a1 + 338);
    if ( (_DWORD)v7 != -1 )
      v21 = (char *)a1 + 2 * v7 + 1368;
    v8 = *((unsigned int *)a1 + 339);
    if ( (_DWORD)v8 != -1 )
      v22 = (char *)a1 + 2 * v8 + 1368;
    v9 = *((unsigned int *)a1 + 340);
    if ( (_DWORD)v9 != -1 )
      v23 = (char *)a1 + 2 * v9 + 1368;
    v10 = *((unsigned int *)a1 + 341);
    if ( (_DWORD)v10 != -1 )
      v24 = (char *)a1 + 2 * v10 + 1368;
    Volume = CMtPtLocal::_CreateVolume((const struct tagVOLUMEINFO *)&v12, a2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &Shell32_MountPoint_CreateVolumeObject_Stop);
  return (unsigned int)Volume;
}
