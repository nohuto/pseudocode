/*
 * XREFs of ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x180149FC4
 * Callers:
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180148D5C (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x18014A460 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x18014A140 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(struct tagVOLUMEINFO2 *a1, struct CVolume **a2)
{
  int Volume; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  int v11; // [rsp+20h] [rbp-69h] BYREF
  _DWORD v12[14]; // [rsp+24h] [rbp-65h] BYREF
  unsigned __int16 v13[10]; // [rsp+5Ch] [rbp-2Dh] BYREF
  char *v14; // [rsp+70h] [rbp-19h]
  char *v15; // [rsp+78h] [rbp-11h]
  char *v16; // [rsp+80h] [rbp-9h]
  char *v17; // [rsp+88h] [rbp-1h]
  char *v18; // [rsp+90h] [rbp+7h]
  char *v19; // [rsp+98h] [rbp+Fh]
  char *v20; // [rsp+A0h] [rbp+17h]
  char *v21; // [rsp+A8h] [rbp+1Fh]
  char *v22; // [rsp+B0h] [rbp+27h]
  char *v23; // [rsp+B8h] [rbp+2Fh]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_CreateVolumeObject_Start);
  *a2 = 0LL;
  memset_0(v12, 0, 0x9CuLL);
  v14 = (char *)a1 + 82;
  v15 = (char *)a1 + 602;
  v16 = (char *)a1 + 702;
  v17 = (char *)a1 + 768;
  v18 = (char *)a1 + 828;
  v11 = *((_DWORD *)a1 + 1);
  v12[0] = *((_DWORD *)a1 + 2);
  v12[1] = *((_DWORD *)a1 + 3);
  v12[2] = *((_DWORD *)a1 + 4);
  v12[3] = *((_DWORD *)a1 + 5);
  v12[4] = *((_DWORD *)a1 + 6);
  v12[5] = *((_DWORD *)a1 + 7);
  v12[6] = *((_DWORD *)a1 + 8);
  v12[7] = *((_DWORD *)a1 + 9);
  v12[8] = *((_DWORD *)a1 + 10);
  v12[9] = *((_DWORD *)a1 + 11);
  v12[10] = *((_DWORD *)a1 + 12);
  v12[12] = *((_DWORD *)a1 + 14);
  v12[11] = *((_DWORD *)a1 + 13);
  v12[13] = *((_DWORD *)a1 + 15);
  Volume = StringCchCopyW((char *)v13, 9LL, (char *)a1 + 64);
  if ( Volume >= 0 )
  {
    v5 = *((unsigned int *)a1 + 337);
    if ( (_DWORD)v5 != -1 )
      v19 = (char *)a1 + 2 * v5 + 1368;
    v6 = *((unsigned int *)a1 + 338);
    if ( (_DWORD)v6 != -1 )
      v20 = (char *)a1 + 2 * v6 + 1368;
    v7 = *((unsigned int *)a1 + 339);
    if ( (_DWORD)v7 != -1 )
      v21 = (char *)a1 + 2 * v7 + 1368;
    v8 = *((unsigned int *)a1 + 340);
    if ( (_DWORD)v8 != -1 )
      v22 = (char *)a1 + 2 * v8 + 1368;
    v9 = *((unsigned int *)a1 + 341);
    if ( (_DWORD)v9 != -1 )
      v23 = (char *)a1 + 2 * v9 + 1368;
    Volume = CMtPtLocal::_CreateVolume((const struct tagVOLUMEINFO *)&v11, a2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_CreateVolumeObject_Stop);
  return (unsigned int)Volume;
}
