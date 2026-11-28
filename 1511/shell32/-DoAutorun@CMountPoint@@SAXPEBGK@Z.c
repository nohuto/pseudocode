/*
 * XREFs of ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1804332F8
 * Callers:
 *     SHELL32_CMountPoint_DoAutorun @ 0x1802C0DA0 (SHELL32_CMountPoint_DoAutorun.c)
 *     ?_AutorunPromptThreadProc@@YAKPEAX@Z @ 0x180433570 (-_AutorunPromptThreadProc@@YAKPEAX@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180456B40 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180456D48 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AEF7C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802A0F40 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1802A1A00 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1802A2598 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?Release@CAutoPlayParams@@UEAAKXZ @ 0x1802A2FC0 (-Release@CAutoPlayParams@@UEAAKXZ.c)
 */

void __fastcall CMountPoint::DoAutorun(unsigned __int16 *a1, int a2)
{
  CAutoPlayParams *v4; // rax
  CAutoPlayParams *v5; // rbx
  CMountPoint *v6; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)CMountPoint::GetMountPoint((__int64)a1, 1u, &v6) >= 0 )
  {
    v4 = (CAutoPlayParams *)DirectUI::HAllocAndZero((DirectUI *)0x68);
    v5 = v4;
    if ( v4 )
    {
      *((_DWORD *)v4 + 2) = 1;
      *(_QWORD *)v4 = &CAutoPlayParams::`vftable';
      *((_QWORD *)v4 + 7) = 0LL;
      *((_QWORD *)v4 + 11) = 0LL;
      *((_QWORD *)v4 + 12) = 0LL;
      *((_QWORD *)v4 + 4) = 0LL;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      if ( (int)CAutoPlayParams::Init((char **)v5, v6, a1, a2) >= 0 )
      {
        if ( (a2 & 4) != 0 )
          CAutoPlayParams::PromptUser(v5, 83, 0LL);
        else
          CAutoPlayParams::DoAutorun(v5);
      }
      CAutoPlayParams::Release(v5);
    }
    CMountPoint::Release(v6);
  }
}
