/*
 * XREFs of ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1803795A0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifySuspendResume @ 0x1800892A0 (SHChangeNotifySuspendResume.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x18014CB10 (--1Shell32Instance@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1802E2B80 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803794C8 (-CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z @ 0x18037B8E0 (-TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x18037C154 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x18037C468 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x18037C710 (-_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z.c)
 */

__int64 __fastcall CMtPtLocal::Eject(CMtPtLocal *this, HWND a2)
{
  int SimpleIDListWithSFGAOFlags; // ebx
  HWND v3; // r15
  __int64 v5; // rdx
  bool v6; // si
  char v7; // r13
  void *HandleWithAccessAndShareMode; // r14
  bool v9; // r12
  int v10; // eax
  char v11; // r15
  int v12; // eax
  int v13; // eax
  HINSTANCE v14; // rax
  bool v16; // [rsp+40h] [rbp-C0h] BYREF
  char v17; // [rsp+41h] [rbp-BFh]
  bool v18; // [rsp+42h] [rbp-BEh] BYREF
  HWND v19; // [rsp+48h] [rbp-B8h]
  HMODULE v20; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  __int16 dwItem1; // [rsp+60h] [rbp-A0h] BYREF
  int dwItem1_2; // [rsp+62h] [rbp-9Eh]
  __int16 dwItem1_6; // [rsp+66h] [rbp-9Ah]
  int v25; // [rsp+68h] [rbp-98h]
  __int16 v26; // [rsp+70h] [rbp-90h] BYREF
  int v27; // [rsp+72h] [rbp-8Eh]
  __int16 v28; // [rsp+76h] [rbp-8Ah]
  int v29; // [rsp+78h] [rbp-88h]
  unsigned __int16 v30[264]; // [rsp+80h] [rbp-80h] BYREF

  SimpleIDListWithSFGAOFlags = 0;
  v19 = a2;
  v3 = a2;
  if ( _InterlockedIncrement((volatile signed __int32 *)this + 148) != 1 )
    goto LABEL_32;
  dwItem1_6 = 0;
  dwItem1 = 10;
  v25 = 0;
  dwItem1_2 = 15;
  SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 480LL))(this) )
  {
    pv = 0LL;
    v17 = 0;
    SimpleIDListWithSFGAOFlags = CreateSimpleIDListWithSFGAOFlags(
                                   (const unsigned __int16 *)this + 26,
                                   v5,
                                   (LPITEMIDLIST *)&pv);
    if ( SimpleIDListWithSFGAOFlags >= 0 )
    {
      v17 = 1;
      SHChangeNotifySuspendResume(1, pv, 1);
      SimpleIDListWithSFGAOFlags = CMountPoint::GetDisplayName(this, (char *)v30, 0x104u);
    }
    v6 = 0;
    v16 = 0;
    if ( SimpleIDListWithSFGAOFlags >= 0 )
    {
      v7 = 0;
      HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0x80000000, 3u);
      if ( HandleWithAccessAndShareMode == (void *)-1LL )
      {
        v7 = 1;
        HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0, 3u);
      }
      v9 = 0;
      v18 = 0;
      if ( HandleWithAccessAndShareMode != (void *)-1LL )
      {
        v10 = TryVirtualDiscImageDriveEject(HandleWithAccessAndShareMode, v3, &v18);
        v9 = v18;
        SimpleIDListWithSFGAOFlags = v10;
      }
      v11 = 0;
      if ( !v7 && !v9 )
      {
        if ( HandleWithAccessAndShareMode == (void *)-1LL )
          goto LABEL_20;
        v12 = CMtPtLocal::_TryClassicEject(this, HandleWithAccessAndShareMode, v19, v30);
        SimpleIDListWithSFGAOFlags = v12;
        if ( v12 == -2147467260 )
        {
          v6 = 1;
          v16 = 1;
LABEL_15:
          v11 = 1;
          goto LABEL_16;
        }
        v6 = 0;
        v16 = 0;
        if ( v12 >= 0 )
          goto LABEL_15;
        v11 = 0;
      }
LABEL_16:
      if ( HandleWithAccessAndShareMode != (void *)-1LL )
        CloseHandle(HandleWithAccessAndShareMode);
      if ( v9 || v11 )
      {
        v3 = v19;
        goto LABEL_24;
      }
LABEL_20:
      v3 = v19;
      v13 = CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval(this, v19, &v16);
      v6 = v16;
      SimpleIDListWithSFGAOFlags = v13;
LABEL_24:
      if ( SimpleIDListWithSFGAOFlags >= 0 || v6 )
        goto LABEL_29;
    }
  }
  else
  {
    pv = 0LL;
    SimpleIDListWithSFGAOFlags = -2147467259;
    v17 = 0;
  }
  v20 = 0LL;
  v14 = Shell32Instance::get((Shell32Instance *)&v20);
  ShellMessageBoxW(v14, v3, (LPCWSTR)0x823A, (LPCWSTR)0x107B, 0x10010u, v30, v30);
  Shell32Instance::~Shell32Instance(&v20);
LABEL_29:
  if ( v17 )
    SHChangeNotifySuspendResume(0, pv, 1);
  CoTaskMemFree(pv);
LABEL_32:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 148, 0xFFFFFFFF) == 1 )
  {
    v28 = 0;
    v26 = 10;
    v29 = 0;
    v27 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &v26, 0LL);
  }
  return (unsigned int)SimpleIDListWithSFGAOFlags;
}
