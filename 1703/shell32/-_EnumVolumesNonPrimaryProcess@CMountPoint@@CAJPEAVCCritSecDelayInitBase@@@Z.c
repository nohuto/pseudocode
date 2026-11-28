/*
 * XREFs of ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180327A90
 * Callers:
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18032793C (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x1803280D0 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800298B0 (-Release@CVolume@@QEAAKXZ.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180047AB0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1800FA0FC (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::_EnumVolumesNonPrimaryProcess(_RTL_RUN_ONCE *Parameter)
{
  __int64 v2; // rcx
  int v3; // ebx
  PZZWSTR v4; // rsi
  __int64 v5; // rcx
  char *v6; // rbx
  __int64 v7; // rax
  PZZWSTR Buffer; // [rsp+30h] [rbp-28h] BYREF
  ULONG BufferLen; // [rsp+38h] [rbp-20h] BYREF

  if ( CM_Get_Device_Interface_List_Size_ExW(&BufferLen, (LPGUID)&InterfaceClassGuid, 0LL, 0, 0LL) || BufferLen <= 1 )
  {
    return 1;
  }
  else
  {
    v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v2, 64, BufferLen, &Buffer);
    if ( v3 >= 0 )
    {
      v4 = Buffer;
      if ( CM_Get_Device_Interface_List_ExW((LPGUID)&InterfaceClassGuid, 0LL, Buffer, BufferLen, 0, 0LL) )
      {
        v3 = 1;
      }
      else
      {
        v6 = (char *)v4;
        if ( *v4 )
        {
          do
          {
            if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1124) )
              break;
            if ( Parameter )
              CCritSecDelayInitBase::Enter(Parameter);
            if ( (int)CMtPtLocal::_CreateVolumeFromReg(v6, (struct CVolume **)&Buffer) >= 0 )
              CVolume::Release((CVolume *)Buffer);
            if ( Parameter )
              LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
            v7 = -1LL;
            do
              ++v7;
            while ( *(_WORD *)&v6[2 * v7] );
            v6 += 2 * v7 + 2;
          }
          while ( *(_WORD *)v6 );
        }
        v3 = 0;
      }
      LocalFree(v4);
    }
  }
  return (unsigned int)v3;
}
