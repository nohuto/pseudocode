/*
 * XREFs of ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1800679A0
 * Callers:
 *     SetWindowRelaunchProperties @ 0x1800C4830 (SetWindowRelaunchProperties.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800EF850 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_9ef86feaf5e20a3725b779d79d02ea39_::operator() @ 0x18042AFE0 (_lambda_9ef86feaf5e20a3725b779d79d02ea39_--operator().c)
 * Callees:
 *     ?_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ @ 0x1800677EC (-_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::SetValue(CWindowPropStore *this, PROPERTYKEY *pkey, PROPVARIANT *propvar)
{
  struct _DSA *v6; // rcx
  HRESULT v7; // edi
  int v8; // esi
  HANDLE v9; // rax
  __int64 v10; // rcx
  ATOM v11; // ax
  __int64 v12; // rsi
  HWND TaskBandWindow; // rax
  UINT v14; // edx
  __int64 v16; // rax
  HWND v17; // rax
  void *v18; // rdx
  WCHAR psz[56]; // [rsp+20h] [rbp-2C8h] BYREF
  WCHAR String[264]; // [rsp+90h] [rbp-258h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v6 = (struct _DSA *)*((_QWORD *)this + 6);
  if ( v6 )
  {
    DSA_Destroy(v6);
    *((_QWORD *)this + 6) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v7 = PSStringFromPropertyKey(pkey, psz, 0x32u);
  if ( v7 >= 0 )
  {
    v7 = PropVariantToString(propvar, String, 0x104u);
    if ( v7 >= 0 )
    {
      v8 = 0;
      v9 = RemovePropW(*((HWND *)this + 3), psz);
      if ( v9 != (HANDLE)4026531840LL && (_WORD)v9 )
      {
        v8 = 1;
        GlobalDeleteAtom((ATOM)v9);
      }
      v7 = 0;
      if ( propvar->vt )
      {
        if ( propvar->vt == 1 )
        {
          v12 = 4026531840LL;
        }
        else
        {
          v11 = GlobalAddAtomW(String);
          v12 = v11;
          if ( !v11 )
            return (unsigned int)ResultFromKnownLastError();
        }
        if ( SetPropW(*((HWND *)this + 3), psz, (HANDLE)v12) )
        {
          if ( *((_BYTE *)this + 96) && (unsigned int)operator==(pkey, &PKEY_AppUserModel_ID) && propvar->vt != 1 )
          {
            TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
            v14 = 1099;
          }
          else
          {
            if ( !(unsigned int)operator==(pkey, &PKEY_EdgeGesture_DisableTouchWhenFullscreen) || propvar->vt == 1 )
              goto LABEL_18;
            TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
            v14 = 1121;
          }
          PostMessageW(TaskBandWindow, v14, *((_QWORD *)this + 3), 0LL);
LABEL_18:
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
            return (unsigned int)v7;
          v18 = &Shell32_WindowPropStore_SetValue_Info;
LABEL_36:
          TemplateEventDescriptor(v10, v18);
          return (unsigned int)v7;
        }
        if ( v12 != 4026531840LL )
          GlobalDeleteAtom(v12);
        return (unsigned int)ResultFromKnownLastError();
      }
      if ( *((_BYTE *)this + 96) && pkey->pid == 5 )
      {
        v16 = *(_QWORD *)&pkey->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1;
        if ( *(_QWORD *)&pkey->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1 )
          v16 = *(_QWORD *)pkey->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_ID.fmtid.Data4;
        if ( !v16 && v8 )
        {
          v17 = CWindowPropStore::_GetTaskBandWindow(this);
          PostMessageW(v17, 0x44Bu, *((_QWORD *)this + 3), 0LL);
        }
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v18 = &Shell32_WindowPropStore_ValueRemoved_Info;
        goto LABEL_36;
      }
    }
  }
  return (unsigned int)v7;
}
