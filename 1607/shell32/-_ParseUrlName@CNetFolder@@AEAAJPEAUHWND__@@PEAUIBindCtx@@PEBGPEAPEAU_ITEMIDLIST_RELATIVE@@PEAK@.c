/*
 * XREFs of ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1803D5D88
 * Callers:
 *     ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18016B4F0 (-ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016A5C8 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18016C454 (-_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK.c)
 *     ?AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x18018527C (-AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180195EEC (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     WPP_SF_ @ 0x18027ADA4 (WPP_SF_.c)
 *     WPP_SF_S @ 0x18027AEF0 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x18027AF54 (WPP_SF_Sd.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     ?LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x1803D4BC8 (-LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@.c)
 *     ?_GetHostUrl@@YAJPEBGPEAGK@Z @ 0x1803D4EC0 (-_GetHostUrl@@YAJPEBGPEAGK@Z.c)
 *     ?_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUHWND__@@@Z @ 0x1803D5058 (-_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUH.c)
 */

__int64 __fastcall CNetFolder::_ParseUrlName(
        CNetFolder *this,
        HWND a2,
        size_t *a3,
        LPCWSTR lpszUrl,
        struct _ITEMIDLIST_RELATIVE **a5,
        unsigned int *a6)
{
  struct IBindCtx *v7; // r15
  signed int UNCFromHTTPPath; // eax
  int HostUrl; // ebx
  unsigned __int16 *v12; // rdi
  unsigned int v13; // r15d
  CDefView *v14; // rcx
  int v15; // eax
  BOOL v16; // esi
  LSTATUS v17; // eax
  CNetFolder *v18; // rcx
  int NetResourceInfoAndRestOfPath; // eax
  _QWORD *v20; // rdi
  CDefView *v21; // rcx
  int ItemIDFromNetRes; // eax
  CDefView *v23; // rcx
  unsigned __int16 v24; // dx
  int v25; // r9d
  int v26; // eax
  unsigned __int16 *v29; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int *v30; // [rsp+50h] [rbp-B0h]
  HWND v31; // [rsp+58h] [rbp-A8h]
  HLOCAL v32; // [rsp+60h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-98h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-90h]
  struct _NETRESOURCEW v35; // [rsp+78h] [rbp-88h] BYREF
  DWORD pcbData; // [rsp+A8h] [rbp-58h] BYREF
  DWORD Size; // [rsp+ACh] [rbp-54h] BYREF
  WCHAR UncPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE pvData[256]; // [rsp+2C0h] [rbp+1C0h] BYREF
  WCHAR v40[264]; // [rsp+3C0h] [rbp+2C0h] BYREF

  v7 = (struct IBindCtx *)a3;
  v30 = a6;
  v31 = a2;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      (__int64)&WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids,
      lpszUrl);
  Size = 260;
  UNCFromHTTPPath = DavGetUNCFromHTTPPath(lpszUrl, UncPath, &Size);
  HostUrl = UNCFromHTTPPath;
  if ( UNCFromHTTPPath > 0 )
    HostUrl = (unsigned __int16)UNCFromHTTPPath | 0x80070000;
  if ( HostUrl < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CDefView *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_81;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      (__int64)&WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids,
      lpszUrl);
    goto LABEL_80;
  }
  v12 = 0LL;
  hObject = CreateFileW(UncPath, 0x100081u, 7u, 0LL, 3u, 0x2000000u, 0LL);
  v29 = 0LL;
  HostUrl = 0;
  v13 = BindCtx_ContainsObject(v7, L"File System Bind Data");
  pcbData = 0;
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      (__int64)&WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids,
      UncPath);
    v14 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 46) )
  {
    v15 = -2147467259;
  }
  else
  {
    v15 = CNetParsingCache::LookupInCache(UncPath, a3, 1, a5, &v29, (int *)&pcbData);
    v14 = WPP_GLOBAL_Control;
    v12 = v29;
    HostUrl = pcbData;
  }
  if ( v15 >= 0 )
  {
    if ( v14 != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 8) != 0 )
      WPP_SF_S(*((_QWORD *)v14 + 2), 0x10u, (__int64)&WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids, UncPath);
    v7 = (struct IBindCtx *)a3;
    HostUrl = CNetFolder::_ContinueParse(this, a2, (struct IBindCtx *)a3, v12, a5, v30);
    goto LABEL_61;
  }
  if ( v15 == -2144927488 && !v13 )
  {
    if ( v14 == (CDefView *)&WPP_GLOBAL_Control || (*((_BYTE *)v14 + 28) & 8) == 0 )
      goto LABEL_74;
    WPP_SF_S(*((_QWORD *)v14 + 2), 0x1Au, (__int64)&WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids, UncPath);
LABEL_73:
    v14 = WPP_GLOBAL_Control;
LABEL_74:
    v7 = (struct IBindCtx *)a3;
    goto LABEL_75;
  }
  if ( v14 != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 8) != 0 )
    WPP_SF_S(*((_QWORD *)v14 + 2), 0x11u, (__int64)&WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids, UncPath);
  v16 = !*((_DWORD *)this + 46) && !v13;
  pcbData = 256;
  v17 = SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SYSTEM\\CurrentControlSet\\Services\\WebClient\\NetworkProvider",
          L"Name",
          0LL,
          pvData,
          &pcbData);
  HostUrl = v17;
  if ( v17 > 0 )
    HostUrl = (unsigned __int16)v17 | 0x80070000;
  if ( HostUrl < 0 )
    goto LABEL_73;
  memset_0(&v35, 0, sizeof(v35));
  v35.dwType = 0;
  v35.lpRemoteName = UncPath;
  v35.lpProvider = (LPWSTR)pvData;
  NetResourceInfoAndRestOfPath = CNetFolder::_GetNetResourceInfoAndRestOfPath(
                                   v18,
                                   &v35,
                                   &hMem,
                                   (unsigned int *)&v29,
                                   (unsigned __int16 **)&v32,
                                   v13,
                                   v31);
  HostUrl = NetResourceInfoAndRestOfPath;
  if ( NetResourceInfoAndRestOfPath < 0 )
  {
    if ( v16 && NetResourceInfoAndRestOfPath == -2147024843
      || NetResourceInfoAndRestOfPath == -2147024829
      || NetResourceInfoAndRestOfPath == -2147023693 )
    {
      if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          (__int64)&WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids,
          UncPath);
      CNetParsingCache::AddToCache(UncPath, 0LL, HostUrl, 1);
    }
    else
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CDefView *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_74;
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids);
    }
    goto LABEL_73;
  }
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids);
  v20 = hMem;
  if ( *((_DWORD *)hMem + 2) != 3 )
  {
    HostUrl = -2147418113;
    goto LABEL_59;
  }
  HostUrl = _GetHostUrl(lpszUrl, v40);
  if ( HostUrl < 0 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CDefView *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_59;
    v24 = 23;
    v25 = HostUrl;
    goto LABEL_54;
  }
  v20[4] = v40;
  v21 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids);
  ItemIDFromNetRes = CNetFolder::CreateItemIDFromNetRes((__int64)v21, (__int64)v20, 15, a5);
  HostUrl = ItemIDFromNetRes;
  if ( ItemIDFromNetRes >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids);
    if ( v16 )
    {
      CNetParsingCache::AddToCache(UncPath, *a5, 0, 1);
      if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x15u,
          (__int64)&WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids,
          UncPath);
    }
    v7 = (struct IBindCtx *)a3;
    HostUrl = CNetFolder::_ContinueParse(this, v31, (struct IBindCtx *)a3, (unsigned __int16 *)v32, a5, v30);
    goto LABEL_60;
  }
  v23 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v24 = 22;
    v25 = ItemIDFromNetRes;
LABEL_54:
    WPP_SF_d(*((_QWORD *)v23 + 2), v24, (__int64)&WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids, v25);
  }
LABEL_59:
  v7 = (struct IBindCtx *)a3;
LABEL_60:
  LocalFree(v20);
  LocalFree(v32);
LABEL_61:
  v14 = WPP_GLOBAL_Control;
LABEL_75:
  if ( hObject == (HANDLE)-1LL )
    goto LABEL_81;
  CloseHandle(hObject);
LABEL_80:
  v14 = WPP_GLOBAL_Control;
LABEL_81:
  if ( HostUrl == -2147024843 || HostUrl == -2147024829 )
  {
    v26 = BindCtx_ContainsObject(v7, L"Validate URL");
    v14 = WPP_GLOBAL_Control;
    if ( v26 )
      HostUrl = -2147467259;
  }
  if ( v14 != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 0x20) != 0 )
    WPP_SF_d(*((_QWORD *)v14 + 2), 0x1Cu, (__int64)&WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids, HostUrl);
  return (unsigned int)HostUrl;
}
