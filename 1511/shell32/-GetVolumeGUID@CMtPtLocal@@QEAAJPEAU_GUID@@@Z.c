/*
 * XREFs of ?GetVolumeGUID@CMtPtLocal@@QEAAJPEAU_GUID@@@Z @ 0x18037B398
 * Callers:
 *     ?_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z @ 0x18042B1FC (-_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMtPtLocal::GetVolumeGUID(CMtPtLocal *this, struct _GUID *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  PWSTR v5; // rax
  WCHAR pszSrch[8]; // [rsp+20h] [rbp-28h] BYREF

  v3 = -2147467259;
  *a2 = GUID_NULL;
  v4 = *((_QWORD *)this + 72);
  if ( v4 )
  {
    wcscpy(pszSrch, L"Volume{");
    v5 = StrStrW(*(PCWSTR *)(v4 + 8), pszSrch);
    if ( v5 )
    {
      if ( (unsigned int)GUIDFromStringW(v5 + 6, a2) )
        return 0;
    }
  }
  return v3;
}
