/*
 * XREFs of ?GetEncryptionIdentitiesForEncryptedFolder@@YAJPEBGPEAUtagPROPVARIANT@@PEA_N2@Z @ 0x1805D37B4
 * Callers:
 *     ?GetAllowedEDPIdentitiesForFolder@@YAJPEAUIShellItem@@_NPEAUtagPROPVARIANT@@PEA_N@Z @ 0x1805D34B0 (-GetAllowedEDPIdentitiesForFolder@@YAJPEAUIShellItem@@_NPEAUtagPROPVARIANT@@PEA_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEncryptionIdentitiesForPath@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1805D3CA0 (-GetEncryptionIdentitiesForPath@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall GetEncryptionIdentitiesForEncryptedFolder(
        const unsigned __int16 *a1,
        struct tagPROPVARIANT *a2,
        bool *a3,
        bool *a4)
{
  int EncryptionIdentitiesForPath; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)&a2->vt = 0LL;
  a2->hVal.QuadPart = 0LL;
  a2->bstrblobVal.pData = 0LL;
  *a3 = 0;
  *a4 = 0;
  EncryptionIdentitiesForPath = GetEncryptionIdentitiesForPath(a1, a2);
  v8 = EncryptionIdentitiesForPath;
  if ( EncryptionIdentitiesForPath >= 0 )
  {
    if ( a2->lVal )
      *a3 = 1;
    else
      *a4 = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA6,
      (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
      (const char *)(unsigned int)EncryptionIdentitiesForPath);
    return v8;
  }
}
