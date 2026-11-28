/*
 * XREFs of ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x1802DC270
 * Callers:
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x1802DE338 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A83C8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800A9074 (-Release@CMountPoint@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1802DCBE0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z @ 0x1802DF61C (-_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z.c)
 *     ?_InitAutorunIconLocation@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@@Z @ 0x1802DF744 (-_InitAutorunIconLocation@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@@Z.c)
 *     ?_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z @ 0x1802DF7D4 (-_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z.c)
 *     ?GetAutorunCommand@CMtPtLocal@@QEAAJPEAGK@Z @ 0x1802E21D8 (-GetAutorunCommand@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     ?GetAutorunShellExecute@CMtPtLocal@@QEAAJPEAGK@Z @ 0x1802E23C0 (-GetAutorunShellExecute@CMtPtLocal@@QEAAJPEAGK@Z.c)
 */

__int64 __fastcall CAutoplayHandler::InitializeAutorun(char **this, const unsigned __int16 *a2, char a3)
{
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  int inited; // ebx
  unsigned int v8; // r8d
  struct CMtPtLocal *v9; // rdi
  unsigned int v10; // r8d
  const unsigned __int16 *FileNameW; // rax
  __int64 v13; // [rsp+20h] [rbp-2D8h]
  CMtPtLocal *v14; // [rsp+30h] [rbp-2C8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-2B8h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-238h] BYREF

  LoadStringW(g_hinst, ((a3 & 6) != 0) + 17419, Buffer, 64);
  v6 = -1LL;
  do
    ++v6;
  while ( Buffer[v6] );
  inited = _AllocStringWorker<CTCoAllocPolicy>((__int64)Buffer, v5, Buffer, v6, v13, this + 3);
  if ( inited >= 0 )
  {
    inited = CAutoplayHandler::InitializeStatic((CAutoplayHandler *)this, L"MSAutoRun");
    if ( inited >= 0 && (int)CMountPoint::GetMountPoint((__int64)a2, 1u, &v14) >= 0 )
    {
      v9 = v14;
      if ( (int)CMtPtLocal::GetAutorunShellExecute(v14, pszPath, v8) >= 0
        || (inited = CMtPtLocal::GetAutorunCommand(v9, pszPath, v10), inited >= 0) )
      {
        PathRemoveArgsW(pszPath);
        PathUnquoteSpacesW(pszPath);
        FileNameW = PathFindFileNameW(pszPath);
        inited = CAutoplayHandler::_InitAutorunAction((CAutoplayHandler *)this, v9, FileNameW);
        if ( inited >= 0 )
          inited = CAutoplayHandler::_InitAutorunProvider((CAutoplayHandler *)this, pszPath);
      }
      CAutoplayHandler::_InitAutorunIconLocation((CAutoplayHandler *)this, v9);
      CMountPoint::Release(v9);
    }
  }
  return (unsigned int)inited;
}
