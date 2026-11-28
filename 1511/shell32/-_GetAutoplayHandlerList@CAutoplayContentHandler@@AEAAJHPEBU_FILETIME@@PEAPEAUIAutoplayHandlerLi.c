/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18030643C
 * Callers:
 *     ?GetConfigHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180302290 (-GetConfigHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x180303000 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180303160 (-GetPromptHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?IndexFromType@CAutoplayContentHandler@@SAHK@Z @ 0x180303344 (-IndexFromType@CAutoplayContentHandler@@SAHK@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x18030372C (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x180304F70 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x180305818 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x1803058F4 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180305B74 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x180305CE0 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 */

__int64 __fastcall CAutoplayContentHandler::_GetAutoplayHandlerList(
        CAutoplayContentHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **ppv)
{
  __int64 v8; // rbp
  _DWORD *v9; // rbx
  int v10; // eax
  unsigned int i; // edi
  int v12; // eax
  unsigned int v13; // r9d
  unsigned int v14; // r9d
  int *v15; // rax
  int v16; // edi
  int v17; // eax
  int v19; // [rsp+40h] [rbp-88h] BYREF
  _DWORD v20[14]; // [rsp+48h] [rbp-80h] BYREF

  *ppv = 0LL;
  LODWORD(v8) = -2147024882;
  v9 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v9 )
  {
    v9[2] = 1;
    *(_QWORD *)v9 = &CAutoplayHandlerList::`vftable';
    *((_QWORD *)v9 + 2) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v9 )
    return (unsigned int)v8;
  v10 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v9);
  v8 = v10;
  if ( v10 < 0 )
    goto LABEL_32;
  for ( i = 1; v8 >= 0 && i <= 0x40000; i *= 2 )
  {
    if ( (i & *((_DWORD *)this + 4)) == 0 )
      continue;
    if ( i == 1 )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoAutorun) != 1 )
      {
        CAutoplayContentHandler::_AddAutorunHandlerToList(this, (struct CAutoplayHandlerList *)v9, a3);
        continue;
      }
    }
    else if ( i == 256 )
    {
      continue;
    }
    v12 = CAutoplayContentHandler::IndexFromType(i);
    _AddEventHandlerToList(
      (struct CAutoplayHandlerList *)v9,
      (char *)(&off_180687960)[5 * v12],
      (const unsigned __int16 *)this + 10,
      *((_DWORD *)this + 4),
      a2,
      a3);
    CAutoplayContentHandler::_AddLegacyHandlerToList(this, (struct CAutoplayHandlerList *)v9, i, a3);
    if ( i == 0x20000 )
      _AddEventHandlerToList(
        (struct CAutoplayHandlerList *)v9,
        (char *)L"PlayVideoFilesOnArrival",
        (const unsigned __int16 *)this + 10,
        *((_DWORD *)this + 4),
        a2,
        a3);
  }
  v13 = *((_DWORD *)this + 4);
  if ( (v13 & 0xC030) != 0 || a2 )
  {
    _AddHandlerToList(
      (struct CAutoplayHandlerList *)v9,
      L"MSTakeNoAction",
      (const unsigned __int16 *)this + 10,
      v13,
      a2,
      a3,
      0LL);
    if ( a2 )
    {
      v14 = *((_DWORD *)this + 4);
      if ( v14 != 16 && v14 != 32 && v14 != 0x4000 )
        _AddEventHandlerToList(
          (struct CAutoplayHandlerList *)v9,
          (char *)L"UnknownContentOnArrival",
          (const unsigned __int16 *)this + 10,
          v14,
          a2,
          a3);
      _AddHandlerToList(
        (struct CAutoplayHandlerList *)v9,
        L"MSPromptEachTime",
        (const unsigned __int16 *)this + 10,
        *((_DWORD *)this + 4),
        a2,
        a3,
        0LL);
    }
  }
  LODWORD(v8) = QISearch(v9, &stru_180622868, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)ppv);
  if ( (int)v8 >= 0 && !a2 )
  {
    v15 = (int *)*((_QWORD *)v9 + 2);
    if ( v15 )
      v16 = *v15;
    else
      v16 = 0;
    if ( v16 >= 0 )
    {
      memset_0(v20, 0, sizeof(v20));
      v20[0] = *((_DWORD *)this + 4);
      v20[8] = v9[6];
      v17 = v9[7];
      v19 = 1;
      v20[4] = v16;
      v20[2] = 1;
      v20[6] = 1;
      v20[12] = v17;
      v20[10] = 1;
      WinSqmAddToStream(0LL, 5130LL, 4LL, &v19);
    }
  }
LABEL_32:
  CAutoplayHandlerList::Release((CAutoplayHandlerList *)v9);
  return (unsigned int)v8;
}
