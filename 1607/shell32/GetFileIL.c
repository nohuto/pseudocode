/*
 * XREFs of GetFileIL @ 0x180011574
 * Callers:
 *     ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800EF560 (-_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z.c)
 * Callees:
 *     GetFileSecurityDescriptor @ 0x18001160C (GetFileSecurityDescriptor.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall GetFileIL(const WCHAR *a1, DWORD *a2)
{
  int FileSecurityDescriptor; // eax
  int Error; // ebx
  DWORD v5; // edi
  ACL *v7; // rcx
  char v8; // bp
  DWORD v9; // esi
  PACL pSacl; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pAce; // [rsp+28h] [rbp-30h] BYREF
  BOOL bSaclPresent; // [rsp+68h] [rbp+10h] BYREF
  BOOL bSaclDefaulted; // [rsp+70h] [rbp+18h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+78h] [rbp+20h]

  *a2 = 0;
  pSecurityDescriptor = 0LL;
  FileSecurityDescriptor = GetFileSecurityDescriptor(a1);
  Error = FileSecurityDescriptor;
  if ( FileSecurityDescriptor )
  {
    if ( FileSecurityDescriptor != 1 )
      goto LABEL_6;
    v5 = 0x2000;
  }
  else
  {
    if ( GetSecurityDescriptorSacl(pSecurityDescriptor, &bSaclPresent, &pSacl, &bSaclDefaulted) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_6;
    }
    v5 = 0x2000;
    if ( bSaclPresent )
    {
      v7 = pSacl;
      if ( pSacl )
      {
        if ( pSacl->AceCount )
        {
          v8 = 0;
          v9 = 0;
          do
          {
            if ( v8 )
              break;
            if ( GetAce(v7, v9, &pAce) && *(_BYTE *)pAce == 17 && (*((_BYTE *)pAce + 1) & 8) == 0 )
            {
              v8 = 1;
              v5 = *GetSidSubAuthority((char *)pAce + 8, 0);
            }
            v7 = pSacl;
            ++v9;
          }
          while ( v9 < pSacl->AceCount );
        }
      }
    }
  }
  *a2 = v5;
LABEL_6:
  CoTaskMemFree(pSecurityDescriptor);
  return (unsigned int)Error;
}
