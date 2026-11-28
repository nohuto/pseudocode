/*
 * XREFs of ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x1804A2A40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x180093E4C (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1803BA4B8 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z @ 0x1804A29A0 (-IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x1804A2C7C (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThrea.c)
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x1804A2D6C (-_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z @ 0x1804AE1D0 (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1804AEEEC (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CPreviewHost::Load(CRichPreviewThreadData **this, struct IShellItem *a2)
{
  int PreviewerCLSID; // ebx
  __int64 v5; // r8
  CRichPreviewThreadData *v6; // rsi
  CRichPreviewThreadData *v7; // rcx
  int v8; // eax
  unsigned int v9; // r8d
  struct CRichPreviewThreadData *v11; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v12; // [rsp+28h] [rbp-30h] BYREF

  PreviewerCLSID = -2147024809;
  if ( a2 )
  {
    if ( IShellItem_IsOfflineFileSystem(a2) )
    {
      return (unsigned int)-2147020592;
    }
    else
    {
      PreviewerCLSID = GetPreviewerCLSID(a2, &v12);
      if ( PreviewerCLSID >= 0 )
      {
        v11 = CPreviewHost::_FindInCache((CPreviewHost *)this, &v12);
        v6 = v11;
        if ( v11 )
        {
          v7 = this[5];
          if ( v7 )
            CRichPreviewThreadData::_PostMessageToBGThread(v7, 0x404u, 0LL, 0LL);
        }
        else
        {
          v8 = CPreviewHost::_CreateAndAddToCache(this, &v12, v5, &v11);
          v6 = v11;
          PreviewerCLSID = v8;
        }
        if ( PreviewerCLSID >= 0 )
        {
          SafeRelease<CRichPreviewThreadData>(this + 5);
          v9 = ++*((_DWORD *)this + 8);
          this[5] = v6;
          return (unsigned int)CRichPreviewThreadData::PostLoadFileMessageToBGThread(v6, a2, v9);
        }
      }
    }
  }
  return (unsigned int)PreviewerCLSID;
}
