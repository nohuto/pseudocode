/*
 * XREFs of ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x18037A720
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x1800158EC (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x1802E3370 (-_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetMTPTDriveType(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  __int64 v2; // rdi
  unsigned int v3; // ebx
  const WCHAR *v4; // rax
  UINT DriveTypeW; // eax
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v2 = v1[72];
    v3 = _DoDWORDMapping(*(_DWORD *)(v2 + 36), (const struct TWODWORDS *)&unk_180647850, 6u, 1);
    if ( v3 == 32 && (int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(v2 + 8), &v7, &v8) >= 0 )
      return (unsigned int)_DoDWORDMapping(v7, (const struct TWODWORDS *)&unk_180647940, 0xEu, 1) | 0x20;
  }
  else
  {
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
    DriveTypeW = GetDriveTypeW(v4);
    return (unsigned int)_DoDWORDMapping(DriveTypeW, (const struct TWODWORDS *)&unk_180647920, 4u, 0);
  }
  return v3;
}
