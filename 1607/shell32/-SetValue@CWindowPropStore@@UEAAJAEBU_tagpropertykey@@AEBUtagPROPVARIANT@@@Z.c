/*
 * XREFs of ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1800EE040
 * Callers:
 *     SetWindowRelaunchProperties @ 0x180059300 (SetWindowRelaunchProperties.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ @ 0x1800EDE74 (-_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::SetValue(CWindowPropStore *this, PROPERTYKEY *pkey, PROPVARIANT *propvar)
{
  struct _DSA *v6; // rcx
  HRESULT v7; // edi
  int v8; // esi
  HANDLE v9; // rax
  __int64 v10; // rcx
  ATOM v12; // ax
  __int64 v13; // rsi
  HWND v14; // rax
  UINT v15; // edx
  __int64 v16; // rax
  HWND TaskBandWindow; // rax
  const EVENT_DESCRIPTOR *v18; // rdx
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
      if ( !propvar->vt )
      {
        if ( *((_BYTE *)this + 96) && pkey->pid == 5 )
        {
          v16 = *(_QWORD *)&pkey->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1;
          if ( *(_QWORD *)&pkey->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1 )
            v16 = *(_QWORD *)pkey->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_ID.fmtid.Data4;
          if ( !v16 && v8 )
          {
            TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
            PostMessageW(TaskBandWindow, 0x44Bu, *((_QWORD *)this + 3), 0LL);
          }
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
          return (unsigned int)v7;
        v18 = (const EVENT_DESCRIPTOR *)&Shell32_WindowPropStore_ValueRemoved_Info;
LABEL_37:
        TemplateEventDescriptor(v10, v18);
        return (unsigned int)v7;
      }
      if ( propvar->vt == 1 )
      {
        v13 = 4026531840LL;
      }
      else
      {
        v12 = GlobalAddAtomW(String);
        v13 = v12;
        if ( !v12 )
          return (unsigned int)ResultFromKnownLastError();
      }
      if ( SetPropW(*((HWND *)this + 3), psz, (HANDLE)v13) )
      {
        if ( *((_BYTE *)this + 96)
          && (unsigned int)operator==((__int64)pkey, (__int64)&PKEY_AppUserModel_ID)
          && propvar->vt != 1 )
        {
          v14 = CWindowPropStore::_GetTaskBandWindow(this);
          v15 = 1099;
        }
        else
        {
          if ( !(unsigned int)operator==((__int64)pkey, (__int64)&PKEY_EdgeGesture_DisableTouchWhenFullscreen)
            || propvar->vt == 1 )
          {
            goto LABEL_21;
          }
          v14 = CWindowPropStore::_GetTaskBandWindow(this);
          v15 = 1121;
        }
        PostMessageW(v14, v15, *((_QWORD *)this + 3), 0LL);
LABEL_21:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
          return (unsigned int)v7;
        v18 = (const EVENT_DESCRIPTOR *)&Shell32_WindowPropStore_SetValue_Info;
        goto LABEL_37;
      }
      if ( v13 != 4026531840LL )
        GlobalDeleteAtom(v13);
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)v7;
}
