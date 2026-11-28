/*
 * XREFs of ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x18037CCFC
 * Callers:
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803BAF14 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18002C3D0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_UpdateVolumeRegInfo(const struct tagVOLUMEINFO *a1)
{
  _WORD *v2; // rcx
  unsigned __int64 v3; // rax
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // eax
  char *v8; // r14
  char *v9; // r8
  wchar_t *v10; // rcx
  size_t v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  HLOCAL hMem; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  int v19; // [rsp+50h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &Shell32_MountPoint_UpdateVolumeRegInfo_Start);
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
      v5 = Global_WindowsStorage_Untyped_MountPoint(v2);
      v6 = *((_QWORD *)a1 + 11) + 20LL;
      LODWORD(v18) = 4;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, int *, unsigned __int64 *))(*(_QWORD *)(v5 + 1408) + 88LL))(
             v5 + 1408,
             v6,
             L"Generation",
             &v19,
             &v18);
      v8 = (char *)hMem;
      v9 = (char *)*((_QWORD *)a1 + 10);
      v19 = v7 != 0 ? v19 + 1 : 1;
      v4 = StringCchCopyW((char *)hMem + 82, 260LL, v9);
      if ( v4 >= 0 )
      {
        v4 = StringCchCopyW(v8 + 602, 50LL, *((char **)a1 + 11));
        if ( v4 >= 0 )
        {
          StringCchCopyW(v8 + 702, 33LL, *((char **)a1 + 12));
          StringCchCopyW(v8 + 768, 30LL, *((char **)a1 + 13));
          *(_DWORD *)v8 = 3542;
          *((_DWORD *)v8 + 1) = *(_DWORD *)a1;
          *((_DWORD *)v8 + 2) = *((_DWORD *)a1 + 1);
          *((_DWORD *)v8 + 3) = *((_DWORD *)a1 + 2);
          *((_DWORD *)v8 + 4) = *((_DWORD *)a1 + 3);
          *((_DWORD *)v8 + 5) = *((_DWORD *)a1 + 4);
          *((_DWORD *)v8 + 6) = *((_DWORD *)a1 + 5);
          *((_DWORD *)v8 + 7) = *((_DWORD *)a1 + 6);
          *((_DWORD *)v8 + 8) = *((_DWORD *)a1 + 7);
          *((_DWORD *)v8 + 9) = *((_DWORD *)a1 + 8);
          *((_DWORD *)v8 + 10) = *((_DWORD *)a1 + 9);
          *((_DWORD *)v8 + 11) = *((_DWORD *)a1 + 10);
          *((_DWORD *)v8 + 12) = *((_DWORD *)a1 + 11);
          *((_DWORD *)v8 + 14) = *((_DWORD *)a1 + 13);
          *((_DWORD *)v8 + 13) = *((_DWORD *)a1 + 12);
          *((_DWORD *)v8 + 15) = *((_DWORD *)a1 + 14);
          v4 = StringCchCopyW(v8 + 64, 9LL, (char *)a1 + 60);
          v10 = (wchar_t *)(v8 + 1368);
          hMem = v8 + 1368;
          *((_DWORD *)v8 + 337) = -1;
          *((_DWORD *)v8 + 338) = -1;
          v11 = 1086LL;
          *((_DWORD *)v8 + 339) = -1;
          *((_DWORD *)v8 + 340) = -1;
          *((_DWORD *)v8 + 341) = -1;
          v18 = 1086LL;
          if ( v4 < 0 )
            goto LABEL_29;
          if ( *((_QWORD *)a1 + 15) )
          {
            *((_DWORD *)v8 + 337) = 0;
            v4 = StringCchCopyExW(
                   v10,
                   0x43EuLL,
                   *((const unsigned __int16 **)a1 + 15),
                   (unsigned __int16 **)&hMem,
                   &v18,
                   0);
            v10 = (wchar_t *)((char *)hMem + 2);
            v11 = v18 - 1;
            hMem = (char *)hMem + 2;
            --v18;
          }
          if ( v4 < 0 )
            goto LABEL_29;
          if ( *((_QWORD *)a1 + 16) )
          {
            *((_DWORD *)v8 + 338) = 1086 - v11;
            v4 = StringCchCopyExW(v10, v11, *((const unsigned __int16 **)a1 + 16), (unsigned __int16 **)&hMem, &v18, 0);
            v10 = (wchar_t *)((char *)hMem + 2);
            v11 = v18 - 1;
            hMem = (char *)hMem + 2;
            --v18;
          }
          if ( v4 < 0 )
            goto LABEL_29;
          if ( *((_QWORD *)a1 + 17) )
          {
            *((_DWORD *)v8 + 339) = 1086 - v11;
            v4 = StringCchCopyExW(v10, v11, *((const unsigned __int16 **)a1 + 17), (unsigned __int16 **)&hMem, &v18, 0);
            v10 = (wchar_t *)((char *)hMem + 2);
            v11 = v18 - 1;
            hMem = (char *)hMem + 2;
            --v18;
          }
          if ( v4 < 0 )
            goto LABEL_29;
          if ( *((_QWORD *)a1 + 18) )
          {
            *((_DWORD *)v8 + 340) = 1086 - v11;
            v4 = StringCchCopyExW(v10, v11, *((const unsigned __int16 **)a1 + 18), (unsigned __int16 **)&hMem, &v18, 0);
            v10 = (wchar_t *)((char *)hMem + 2);
            v11 = v18 - 1;
            hMem = (char *)hMem + 2;
            --v18;
          }
          if ( v4 < 0 )
            goto LABEL_29;
          if ( *((_QWORD *)a1 + 19) )
          {
            *((_DWORD *)v8 + 341) = 1086 - v11;
            v4 = StringCchCopyExW(v10, v11, *((const unsigned __int16 **)a1 + 19), (unsigned __int16 **)&hMem, &v18, 0);
            LODWORD(v11) = v18 - 1;
          }
          if ( v4 >= 0
            && (v4 = -2147467259,
                v12 = Global_WindowsStorage_Untyped_MountPoint(v10),
                (*(unsigned int (__fastcall **)(__int64, __int64, const unsigned __int16 *, char *, _DWORD, int, int))(*(_QWORD *)(v12 + 1360) + 80LL))(
                  v12 + 1360,
                  *((_QWORD *)a1 + 11) + 20LL,
                  L"Data",
                  v8,
                  2 * (1771 - v11),
                  3,
                  1))
            && (v13 = Global_WindowsStorage_Untyped_MountPoint(v10),
                v14 = *((_QWORD *)a1 + 11) + 20LL,
                LODWORD(v18) = v19,
                (*(unsigned int (__fastcall **)(__int64, __int64, const wchar_t *, unsigned __int64 *, int, int, int))(*(_QWORD *)(v13 + 1360) + 80LL))(
                  v13 + 1360,
                  v14,
                  L"Generation",
                  &v18,
                  4,
                  4,
                  -1)) )
          {
            v4 = 0;
          }
          else
          {
LABEL_29:
            v15 = Global_WindowsStorage_Untyped_MountPoint(v10);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v15 + 1360) + 32LL))(
              v15 + 1360,
              *((_QWORD *)a1 + 11) + 20LL);
          }
        }
      }
      LocalFree(v8);
    }
  }
  else
  {
    v4 = -2147418113;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)v2, &Shell32_MountPoint_UpdateVolumeRegInfo_Stop);
  return (unsigned int)v4;
}
