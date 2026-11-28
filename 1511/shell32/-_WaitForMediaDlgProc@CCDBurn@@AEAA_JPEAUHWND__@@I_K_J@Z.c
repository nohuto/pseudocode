/*
 * XREFs of ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180239060
 * Callers:
 *     ?s_WaitForMediaDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180239D10 (-s_WaitForMediaDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHChangeNotifyDeregister @ 0x18006B9D0 (SHChangeNotifyDeregister.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x18022D5D8 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x180230570 (-_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180233B58 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x180234280 (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z @ 0x1802355BC (-_LockCurrentDrive@CCDBurn@@AEAAJHH@Z.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z @ 0x180235B44 (-_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x180237790 (-_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 *     ?_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x18023790C (-_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 *     ?_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z @ 0x180238EEC (-_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z.c)
 *     SHInvokeCommandOnPidl @ 0x1804F8A6C (SHInvokeCommandOnPidl.c)
 */

__int64 __fastcall CCDBurn::_WaitForMediaDlgProc(CCDBurn *this, WCHAR *a2, int a3, __int64 a4, __int64 a5)
{
  int v5; // esi
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  HWND Parent; // rax
  int v12; // eax
  ULONG v13; // ecx
  ULONG v14; // ecx
  HWND v15; // rdx
  unsigned int v17; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR value[20]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[104]; // [rsp+70h] [rbp-90h] BYREF

  v5 = 0;
  v8 = a3 - 78;
  if ( !v8 )
  {
    v12 = *(_DWORD *)(a5 + 16);
    switch ( v12 )
    {
      case -207:
        LoadStringW(g_hinst, 0x313Bu, Buffer, 100);
        SetDlgItemTextW((HWND)a2, 14680, Buffer);
        SetDlgItemTextW((HWND)a2, 14684, &pvParam);
        if ( (int)CCDBurn::_ValidateDiscWaitForMedia(this, v15, (unsigned int *)SecuritySet, &v17) < 0 )
        {
          if ( CCDBurn::_GetIDListForVolumeName((char *)this + 132, (LPITEMIDLIST *)&pv) >= 0 )
          {
            *((_DWORD *)this + 182) = 1;
            SetForegroundWindow((HWND)a2);
            SHInvokeCommandOnPidl(a2, 0, *((LPCITEMIDLIST *)this + 82), (__int64)"eject");
            CoTaskMemFree(pv);
          }
          CCDBurn::_DisplayMediaErrorOnNext(this, (HWND)a2, SecuritySet[0], v17);
        }
        else
        {
          CCDBurn::_LockCurrentDrive(this, 1, 0);
          CCDBurn::_GetVolumeLabel((unsigned __int16 *)this + 66, -1, value);
          PSPropertyBag_WriteStr(*((IPropertyBag **)this + 86), L"Disc Label", value);
          CCDBurn::_SetNextPage(this, (HWND)a2, 1);
        }
        break;
      case -201:
        v13 = *((_DWORD *)this + 180);
        if ( v13 )
        {
          SHChangeNotifyDeregister(v13);
          *((_DWORD *)this + 180) = 0;
        }
        v14 = *((_DWORD *)this + 181);
        if ( v14 )
        {
          SHChangeNotifyDeregister(v14);
          *((_DWORD *)this + 181) = 0;
        }
        *((_DWORD *)this + 182) = 0;
        return v5;
      case -200:
        CCDBurn::_OnSetActiveWaitForMedia(this, *(HWND *)a5, (HWND)a2);
        break;
      default:
        if ( (v12 == -4 || v12 == -2) && *(_QWORD *)(a5 + 8) == 14685LL )
        {
          *(_QWORD *)SecuritySet = 0LL;
          if ( CoCreateInstance(
                 &CLSID_HxHelpPane,
                 0LL,
                 0x17u,
                 &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee,
                 (LPVOID *)SecuritySet) >= 0 )
          {
            SHFireHelpEntryDataPoint(L"BURN_WIZARD_WHAT_KIND_OF_DISC");
            (*(void (__fastcall **)(_QWORD, const wchar_t *))(**(_QWORD **)SecuritySet + 24LL))(
              *(_QWORD *)SecuritySet,
              L"mshelp://windows/?id=2af64e60-60aa-4d79-ab6c-3a5db5806cbe");
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
        }
        return v5;
    }
    return 1;
  }
  v9 = v8 - 194;
  if ( !v9 )
  {
    CCDBurn::_SetupFirstPage(this, (HWND)a2, 1);
    return 1;
  }
  v10 = v9 - 753;
  if ( !v10 )
  {
    *((_DWORD *)this + 182) = 0;
LABEL_6:
    Parent = GetParent((HWND)a2);
    PostMessageW(Parent, 0x471u, 1uLL, 0LL);
    return v5;
  }
  if ( v10 == 1 && !*((_DWORD *)this + 182) )
    goto LABEL_6;
  return v5;
}
