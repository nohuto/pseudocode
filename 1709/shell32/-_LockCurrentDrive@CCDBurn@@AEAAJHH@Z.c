/*
 * XREFs of ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z @ 0x1801B4F6C
 * Callers:
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B5A38 (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B71C8 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     ?_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B7428 (-_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B8708 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1801B8A20 (-_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?RemoveVolumeNameBackslash@@YAXPEAG@Z @ 0x1801ACD8C (-RemoveVolumeNameBackslash@@YAXPEAG@Z.c)
 *     ?_LockDrive@CCDBurn@@CAHPEBGH@Z @ 0x1801B5058 (-_LockDrive@CCDBurn@@CAHPEBGH@Z.c)
 */

__int64 __fastcall CCDBurn::_LockCurrentDrive(CCDBurn *this, int a2, int a3)
{
  int v3; // edi
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-428h] BYREF
  WCHAR Buffer[256]; // [rsp+230h] [rbp-218h] BYREF

  v3 = 0;
  if ( a3 || a2 != CCDBurn::s_fDriveInUse )
  {
    v3 = StringCchCopyW((char *)v6, 260LL, (char *)this + 132);
    if ( v3 >= 0 )
    {
      RemoveVolumeNameBackslash(v6);
      if ( (unsigned int)CCDBurn::_LockDrive(v6, a2) )
      {
        if ( CCDBurn::s_hwndWiz && CCDBurn::s_fDriveInUse != a2 )
        {
          if ( a2 )
          {
            LoadStringW(g_hinst, 0x3124u, Buffer, 256);
            ShutdownBlockReasonCreate(CCDBurn::s_hwndWiz, Buffer);
          }
          else
          {
            ShutdownBlockReasonDestroy(CCDBurn::s_hwndWiz);
          }
        }
        CCDBurn::s_fDriveInUse = a2;
        return 0;
      }
    }
  }
  return (unsigned int)v3;
}
