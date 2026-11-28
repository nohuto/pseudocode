/*
 * XREFs of ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x18037AE60
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x18001464C (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x1802842E0 (-_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetMTPTDriveType(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rdi
  unsigned int v4; // ebx
  const WCHAR *v5; // rax
  UINT DriveTypeW; // eax
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v3 = v2[72];
    v4 = _DoDWORDMapping(*(_DWORD *)(v3 + 36), (const struct TWODWORDS *)&unk_18068B000, 6u, 1);
    if ( v4 == 32 && (int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(v3 + 8), &v8, &v9) >= 0 )
      return (unsigned int)_DoDWORDMapping(v8, (const struct TWODWORDS *)&unk_18068AF90, 0xEu, 1) | 0x20;
  }
  else
  {
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*v2 + 568LL))(this);
    DriveTypeW = GetDriveTypeW(v5);
    return (unsigned int)_DoDWORDMapping(DriveTypeW, (const struct TWODWORDS *)&unk_18068AF70, 4u, 0);
  }
  return v4;
}
