/*
 * XREFs of ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x18037DB44
 * Callers:
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1802EF428 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18009796C (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMtPtLocal::_UpdateVolumeRegInfo(const struct tagVOLUMEINFO *a1)
{
  _WORD *v2; // rcx
  unsigned __int64 v3; // rax
  int v4; // r15d
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rsi
  int v8; // eax
  char *v9; // r13
  char *v10; // r8
  unsigned __int16 *v11; // rcx
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rax
  HLOCAL hMem; // [rsp+40h] [rbp-20h] BYREF
  BOOL v19[2]; // [rsp+48h] [rbp-18h] BYREF
  int v20; // [rsp+50h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_UpdateVolumeRegInfo_Start);
  v2 = (_WORD *)*((_QWORD *)a1 + 11);
  v3 = -1LL;
  do
    ++v3;
  while ( v2[v3] );
  if ( v3 >= 0xA )
  {
    v4 = CTLocalAllocPolicy::Alloc(v2, 64, 0xDD6uLL, &hMem);
    if ( v4 >= 0 )
    {
      v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
      v7 = *((_QWORD *)a1 + 11);
      v19[0] = 4;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, int *, BOOL *))(*(_QWORD *)(v6 + 1408) + 88LL))(
             v6 + 1408,
             v7 + 20,
             L"Generation",
             &v20,
             v19);
      v9 = (char *)hMem;
      v10 = (char *)*((_QWORD *)a1 + 10);
      v20 = v8 != 0 ? v20 + 1 : 1;
      v4 = StringCchCopyW((char *)hMem + 82, 260LL, v10);
      if ( v4 >= 0 )
      {
        v4 = StringCchCopyW(v9 + 602, 50LL, *((char **)a1 + 11));
        if ( v4 >= 0 )
        {
          StringCchCopyW(v9 + 702, 33LL, *((char **)a1 + 12));
          StringCchCopyW(v9 + 768, 30LL, *((char **)a1 + 13));
          *(_DWORD *)v9 = 3542;
          *((_DWORD *)v9 + 1) = *(_DWORD *)a1;
          *((_DWORD *)v9 + 2) = *((_DWORD *)a1 + 1);
          *((_DWORD *)v9 + 3) = *((_DWORD *)a1 + 2);
          *((_DWORD *)v9 + 4) = *((_DWORD *)a1 + 3);
          *((_DWORD *)v9 + 5) = *((_DWORD *)a1 + 4);
          *((_DWORD *)v9 + 6) = *((_DWORD *)a1 + 5);
          *((_DWORD *)v9 + 7) = *((_DWORD *)a1 + 6);
          *((_DWORD *)v9 + 8) = *((_DWORD *)a1 + 7);
          *((_DWORD *)v9 + 9) = *((_DWORD *)a1 + 8);
          *((_DWORD *)v9 + 10) = *((_DWORD *)a1 + 9);
          *((_DWORD *)v9 + 11) = *((_DWORD *)a1 + 10);
          *((_DWORD *)v9 + 12) = *((_DWORD *)a1 + 11);
          *((_DWORD *)v9 + 14) = *((_DWORD *)a1 + 13);
          *((_DWORD *)v9 + 13) = *((_DWORD *)a1 + 12);
          *((_DWORD *)v9 + 15) = *((_DWORD *)a1 + 14);
          v4 = StringCchCopyW(v9 + 64, 9LL, (char *)a1 + 60);
          v11 = (unsigned __int16 *)(v9 + 1368);
          hMem = v9 + 1368;
          *((_DWORD *)v9 + 337) = -1;
          *((_DWORD *)v9 + 338) = -1;
          v12 = 1086LL;
          *((_DWORD *)v9 + 339) = -1;
          *((_DWORD *)v9 + 340) = -1;
          *((_DWORD *)v9 + 341) = -1;
          *(_QWORD *)v19 = 1086LL;
          if ( v4 < 0 )
            goto LABEL_29;
          if ( *((_QWORD *)a1 + 15) )
          {
            *((_DWORD *)v9 + 337) = 0;
            v4 = StringCchCopyExW(
                   v11,
                   0x43EuLL,
                   *((const unsigned __int16 **)a1 + 15),
                   (unsigned __int16 **)&hMem,
                   (unsigned __int64 *)v19,
                   0);
            v11 = (unsigned __int16 *)((char *)hMem + 2);
            v12 = *(_QWORD *)v19 - 1LL;
            hMem = (char *)hMem + 2;
            --*(_QWORD *)v19;
          }
          if ( v4 < 0 )
            goto LABEL_29;
          if ( *((_QWORD *)a1 + 16) )
          {
            *((_DWORD *)v9 + 338) = 1086 - v12;
            v4 = StringCchCopyExW(
                   v11,
                   v12,
                   *((const unsigned __int16 **)a1 + 16),
                   (unsigned __int16 **)&hMem,
                   (unsigned __int64 *)v19,
                   0);
            v11 = (unsigned __int16 *)((char *)hMem + 2);
            v12 = *(_QWORD *)v19 - 1LL;
            hMem = (char *)hMem + 2;
            --*(_QWORD *)v19;
          }
          if ( v4 < 0 )
            goto LABEL_29;
          if ( *((_QWORD *)a1 + 17) )
          {
            *((_DWORD *)v9 + 339) = 1086 - v12;
            v4 = StringCchCopyExW(
                   v11,
                   v12,
                   *((const unsigned __int16 **)a1 + 17),
                   (unsigned __int16 **)&hMem,
                   (unsigned __int64 *)v19,
                   0);
            v11 = (unsigned __int16 *)((char *)hMem + 2);
            v12 = *(_QWORD *)v19 - 1LL;
            hMem = (char *)hMem + 2;
            --*(_QWORD *)v19;
          }
          if ( v4 < 0 )
            goto LABEL_29;
          if ( *((_QWORD *)a1 + 18) )
          {
            *((_DWORD *)v9 + 340) = 1086 - v12;
            v4 = StringCchCopyExW(
                   v11,
                   v12,
                   *((const unsigned __int16 **)a1 + 18),
                   (unsigned __int16 **)&hMem,
                   (unsigned __int64 *)v19,
                   0);
            v11 = (unsigned __int16 *)((char *)hMem + 2);
            v12 = *(_QWORD *)v19 - 1LL;
            hMem = (char *)hMem + 2;
            --*(_QWORD *)v19;
          }
          if ( v4 < 0 )
            goto LABEL_29;
          if ( *((_QWORD *)a1 + 19) )
          {
            *((_DWORD *)v9 + 341) = 1086 - v12;
            v4 = StringCchCopyExW(
                   v11,
                   v12,
                   *((const unsigned __int16 **)a1 + 19),
                   (unsigned __int16 **)&hMem,
                   (unsigned __int64 *)v19,
                   0);
            LODWORD(v12) = v19[0] - 1;
          }
          if ( v4 >= 0
            && (v4 = -2147467259,
                v13 = Global_WindowsStorage_Untyped_MountPoint(v11),
                (*(unsigned int (__fastcall **)(__int64, __int64, const wchar_t *, char *, _DWORD, int, int))(*(_QWORD *)(v13 + 1360) + 80LL))(
                  v13 + 1360,
                  *((_QWORD *)a1 + 11) + 20LL,
                  L"Data",
                  v9,
                  2 * (1771 - v12),
                  3,
                  1))
            && (v14 = Global_WindowsStorage_Untyped_MountPoint(v11),
                v15 = *((_QWORD *)a1 + 11),
                v19[0] = v20,
                (*(unsigned int (__fastcall **)(__int64, __int64, const wchar_t *, BOOL *, int, int, int))(*(_QWORD *)(v14 + 1360) + 80LL))(
                  v14 + 1360,
                  v15 + 20,
                  L"Generation",
                  v19,
                  4,
                  4,
                  -1)) )
          {
            v4 = 0;
          }
          else
          {
LABEL_29:
            v16 = Global_WindowsStorage_Untyped_MountPoint(v11);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v16 + 1360) + 32LL))(
              v16 + 1360,
              *((_QWORD *)a1 + 11) + 20LL);
          }
        }
      }
      LocalFree(v9);
    }
  }
  else
  {
    v4 = -2147418113;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_UpdateVolumeRegInfo_Stop);
  return (unsigned int)v4;
}
