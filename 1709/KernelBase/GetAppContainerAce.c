/*
 * XREFs of GetAppContainerAce @ 0x180069E50
 * Callers:
 *     <none>
 * Callees:
 *     GetAce @ 0x180069F40 (GetAce.c)
 *     IsValidAcl @ 0x180069F70 (IsValidAcl.c)
 */

BOOL __cdecl GetAppContainerAce(PACL Acl, DWORD StartingAceIndex, PVOID *AppContainerAce, DWORD *AppContainerAceIndex)
{
  DWORD v6; // ebx
  ULONG v8; // ecx
  LPVOID pAce; // [rsp+30h] [rbp+8h] BYREF

  pAce = 0LL;
  v6 = StartingAceIndex;
  if ( Acl && StartingAceIndex < Acl->AceCount && AppContainerAce )
  {
    if ( IsValidAcl(Acl) )
    {
      while ( GetAce(Acl, v6, &pAce) )
      {
        if ( !*(_BYTE *)pAce && (RtlIsPackageSid((char *)pAce + 8) || RtlIsCapabilitySid((char *)pAce + 8)) )
        {
          *AppContainerAce = pAce;
          if ( AppContainerAceIndex )
            *AppContainerAceIndex = v6;
LABEL_10:
          if ( v6 == Acl->AceCount )
          {
            v8 = 1168;
            goto LABEL_12;
          }
          RtlSetLastWin32Error(0);
          return 1;
        }
        if ( ++v6 >= Acl->AceCount )
          goto LABEL_10;
      }
    }
  }
  else
  {
    v8 = 87;
LABEL_12:
    RtlSetLastWin32Error(v8);
  }
  return 0;
}
