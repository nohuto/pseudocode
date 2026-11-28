/*
 * XREFs of ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x18027863C
 * Callers:
 *     ?OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z @ 0x18026DDC4 (-OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z.c)
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x18026FED8 (-_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180270160 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x180271074 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z @ 0x180272B18 (-_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

void __fastcall CCDBurn::_SetStatus(CCDBurn *this, __int64 a2, unsigned __int16 a3)
{
  int v4; // eax
  HWND v5; // rcx
  void *v6; // [rsp+20h] [rbp-18h]
  LPCWSTR lpString; // [rsp+50h] [rbp+18h] BYREF

  v4 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         a2,
         a3,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
         v6,
         (char *)&lpString);
  v5 = (HWND)*((_QWORD *)this + 87);
  if ( v4 < 0 )
  {
    SetDlgItemTextW(v5, 14680, &pszPath);
  }
  else
  {
    SetDlgItemTextW(v5, 14680, lpString);
    LocalFree((HLOCAL)lpString);
  }
}
