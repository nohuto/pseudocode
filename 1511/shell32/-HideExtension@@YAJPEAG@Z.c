/*
 * XREFs of ?HideExtension@@YAJPEAG@Z @ 0x1800E1438
 * Callers:
 *     ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x1800E1740 (-FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_ta.c)
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802E80B0 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800B9768 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800BFF80 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z @ 0x1800E1B64 (-_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z.c)
 *     ?Class@CFileExtension@@UEAAPEBGXZ @ 0x1800E2030 (-Class@CFileExtension@@UEAAPEBGXZ.c)
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x1800E25DC (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800E2E68 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall HideExtension(LPWSTR pszPath)
{
  HRESULT v2; // r14d
  const WCHAR *ExtensionW; // rax
  __int64 v4; // rdi
  CachedShellState *v5; // rax
  int v6; // ebx
  const unsigned __int16 *(__fastcall *v7)(CFileExtension *__hidden); // rbx
  const unsigned __int16 *v8; // rax
  const unsigned __int8 *v9; // rsi
  RTL_SRWLOCK *v10; // rax
  int Value; // ebx
  CByteHashTable **v12; // rax
  bool v13; // sf
  struct IAssociationArray *v14; // rax
  RTL_SRWLOCK *v15; // rax
  int v17; // edi
  const unsigned __int16 *v18; // rax
  int *SecuritySet; // [rsp+20h] [rbp-E0h]
  struct SHELLSTATEW v20; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v21[2]; // [rsp+60h] [rbp-A0h] BYREF
  void **v22; // [rsp+70h] [rbp-90h] BYREF
  LPWSTR ppwsz; // [rsp+78h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-80h]
  __int16 v25; // [rsp+88h] [rbp-78h]
  int v26[2]; // [rsp+290h] [rbp+190h]
  int v27; // [rsp+298h] [rbp+198h]

  v2 = 0;
  ExtensionW = PathFindExtensionW(pszPath);
  if ( ExtensionW && *ExtensionW )
  {
    ppwsz = 0LL;
    v22 = &CFileExtension::`vftable';
    v4 = -1LL;
    pv = 0LL;
    *(_QWORD *)v26 = 0LL;
    v27 = -1;
    v25 = 0;
    v2 = SHStrDupW(ExtensionW, &ppwsz);
    if ( v2 >= 0 )
    {
      v21[0] = 0;
      AcquireSRWLockShared(&g_srwCachedShellState);
      v5 = CachedShellState::Get(v21);
      CachedShellState::GetSetSettings(v5, &v20, 2u, 0, v21[0]);
      ReleaseSRWLockShared(&g_srwCachedShellState);
      v6 = v26[1];
      if ( !v26[1] )
      {
        if ( v25 )
          goto LABEL_27;
        v7 = (const unsigned __int16 *(__fastcall *)(CFileExtension *__hidden))v22[2];
        if ( v7 == CFileExtension::Class )
          v8 = CFileExtension::Class((CFileExtension *)&v22);
        else
          v8 = v7((CFileExtension *)&v22);
        v9 = (const unsigned __int8 *)v8;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_LookupFileClassInt_Start);
        v10 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
        AcquireSRWLockShared(v10);
        if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
          goto LABEL_26;
        if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
          goto LABEL_26;
        if ( *(_DWORD *)Global_WindowsStorage_esServerMode() != 3 )
        {
          Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
          if ( Value != *(_DWORD *)Global_WindowsStorage_lProcessClassCount() )
            goto LABEL_26;
        }
        v12 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        do
          ++v4;
        while ( *(_WORD *)&v9[2 * v4] );
        v13 = (int)CByteHashTable::_GetValue(*v12, v9, 2 * (int)v4 + 2, (unsigned __int8 **)v21, SecuritySet, 0LL, 0) < 0;
        v14 = *(struct IAssociationArray **)v21;
        if ( v13 )
LABEL_26:
          v14 = (struct IAssociationArray *)&unk_180608C10;
        v6 = *(_DWORD *)v14;
        v15 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
        ReleaseSRWLockShared(v15);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_LookupFileClassInt_Stop);
        v26[1] = v6;
        if ( !v6 )
        {
LABEL_27:
          if ( ((int (__fastcall *)(void ***, __int64, GUID *, BOOL *))v22[6])(
                 &v22,
                 1LL,
                 &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                 v21) >= 0 )
          {
            v26[1] = CFileExtension::_GetFlagsFromAssocArray(
                       (CFileExtension *)&v22,
                       *(struct IAssociationArray **)v21,
                       0);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v21 + 16LL))(*(_QWORD *)v21);
          }
          if ( !v25 )
          {
            v17 = v26[1];
            v18 = (const unsigned __int16 *)((__int64 (__fastcall *)(void ***))v22[2])(&v22);
            _SetFileClassInt(v18, 0, v17);
          }
          v6 = v26[1];
        }
      }
      if ( (v6 & 0x10000000) != 0 || (*(_BYTE *)&v20 & 2) == 0 && (v6 & 0x8000000) == 0 )
        PathRemoveExtensionW(pszPath);
    }
    v22 = &CFileExtension::`vftable';
    CoTaskMemFree(ppwsz);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
