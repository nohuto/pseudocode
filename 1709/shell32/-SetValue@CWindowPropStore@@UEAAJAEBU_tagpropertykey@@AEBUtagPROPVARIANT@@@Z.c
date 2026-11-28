/*
 * XREFs of ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1800A5D60
 * Callers:
 *     SetWindowRelaunchProperties @ 0x18007F970 (SetWindowRelaunchProperties.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800F8650 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_9ef86feaf5e20a3725b779d79d02ea39_::operator() @ 0x180427E38 (_lambda_9ef86feaf5e20a3725b779d79d02ea39_--operator().c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18007FAA0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800879DC (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ @ 0x1800A60D0 (-_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::SetValue(CWindowPropStore *this, PROPERTYKEY *pkey, PROPVARIANT *propvar)
{
  HRESULT v6; // ebx
  int v7; // esi
  HANDLE v8; // rax
  __int64 v9; // rcx
  ATOM v10; // ax
  __int64 v11; // rcx
  __int64 v12; // rsi
  HWND TaskBandWindow; // rax
  UINT v14; // edx
  __int64 v16; // rax
  HWND v17; // rax
  void *v18; // rdx
  WCHAR psz[56]; // [rsp+20h] [rbp-2C8h] BYREF
  WCHAR String[264]; // [rsp+90h] [rbp-258h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 6);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v6 = PSStringFromPropertyKey(pkey, psz, 0x32u);
  if ( v6 >= 0 )
  {
    v6 = PropVariantToString(propvar, String, 0x104u);
    if ( v6 >= 0 )
    {
      v7 = 0;
      v8 = RemovePropW(*((HWND *)this + 3), psz);
      if ( v8 != (HANDLE)4026531840LL && (_WORD)v8 )
      {
        v7 = 1;
        GlobalDeleteAtom((ATOM)v8);
      }
      v6 = 0;
      if ( propvar->vt )
      {
        if ( propvar->vt == 1 )
        {
          v12 = 4026531840LL;
        }
        else
        {
          v10 = GlobalAddAtomW(String);
          v12 = v10;
          if ( !v10 )
            return (unsigned int)ResultFromKnownLastError(v11);
        }
        if ( SetPropW(*((HWND *)this + 3), psz, (HANDLE)v12) )
        {
          if ( *((_BYTE *)this + 96)
            && (unsigned int)operator==((__int64)pkey, (__int64)&PKEY_AppUserModel_ID)
            && propvar->vt != 1 )
          {
            TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
            v14 = 1099;
          }
          else
          {
            if ( !(unsigned int)operator==((__int64)pkey, (__int64)&PKEY_EdgeGesture_DisableTouchWhenFullscreen)
              || propvar->vt == 1 )
            {
              goto LABEL_15;
            }
            TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
            v14 = 1121;
          }
          PostMessageW(TaskBandWindow, v14, *((_QWORD *)this + 3), 0LL);
LABEL_15:
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
            return (unsigned int)v6;
          v18 = &Shell32_WindowPropStore_SetValue_Info;
LABEL_35:
          McTemplateU0(v9, (__int64)v18);
          return (unsigned int)v6;
        }
        if ( v12 != 4026531840LL )
          GlobalDeleteAtom(v12);
        return (unsigned int)ResultFromKnownLastError(v11);
      }
      if ( *((_BYTE *)this + 96) && pkey->pid == 5 )
      {
        v16 = *(_QWORD *)&pkey->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1;
        if ( *(_QWORD *)&pkey->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1 )
          v16 = *(_QWORD *)pkey->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_ID.fmtid.Data4;
        if ( !v16 && v7 )
        {
          v17 = CWindowPropStore::_GetTaskBandWindow(this);
          PostMessageW(v17, 0x44Bu, *((_QWORD *)this + 3), 0LL);
        }
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v18 = &Shell32_WindowPropStore_ValueRemoved_Info;
        goto LABEL_35;
      }
    }
  }
  return (unsigned int)v6;
}
