/*
 * XREFs of ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180332DD4
 * Callers:
 *     ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803300A0 (-ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_S @ 0x18023A104 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x18032E788 (-AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18032EC34 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     ?LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x18032FF94 (-LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@.c)
 *     ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1803305B4 (-_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK.c)
 *     ?_GetHostUrl@@YAJPEBGPEAGK@Z @ 0x180330ED8 (-_GetHostUrl@@YAJPEBGPEAGK@Z.c)
 *     ?_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUHWND__@@@Z @ 0x1803312BC (-_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUH.c)
 */

__int64 __fastcall CNetFolder::_ParseUrlName(
        CNetFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        const unsigned __int16 *a4,
        struct _ITEMIDLIST_RELATIVE **a5,
        unsigned int *a6)
{
  struct IBindCtx *v7; // r15
  signed int UNCFromHTTPPath; // eax
  int HostUrl; // ebx
  unsigned __int16 *v12; // rdi
  int v13; // r15d
  __int64 v14; // rcx
  int v15; // eax
  BOOL v16; // esi
  LSTATUS v17; // eax
  CNetFolder *v18; // rcx
  int NetResourceInfoAndRestOfPath; // eax
  _QWORD *v20; // rdi
  __int64 v21; // rcx
  int ItemIDFromNetRes; // eax
  __int64 v23; // rcx
  unsigned __int16 v24; // dx
  int v25; // r9d
  int v26; // eax
  unsigned __int16 *v29; // [rsp+48h] [rbp-B8h] BYREF
  HLOCAL v30; // [rsp+50h] [rbp-B0h] BYREF
  HWND v31; // [rsp+58h] [rbp-A8h]
  unsigned int *v32; // [rsp+60h] [rbp-A0h]
  HLOCAL hMem; // [rsp+68h] [rbp-98h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-90h]
  struct _NETRESOURCEW v35; // [rsp+78h] [rbp-88h] BYREF
  DWORD pcbData; // [rsp+A8h] [rbp-58h] BYREF
  DWORD Size; // [rsp+ACh] [rbp-54h] BYREF
  WCHAR UncPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE pvData[256]; // [rsp+2C0h] [rbp+1C0h] BYREF
  WCHAR v40[264]; // [rsp+3C0h] [rbp+2C0h] BYREF

  v7 = a3;
  v32 = a6;
  v31 = a2;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x20) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xEu,
      (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids,
      a4);
  Size = 260;
  UNCFromHTTPPath = DavGetUNCFromHTTPPath(a4, UncPath, &Size);
  HostUrl = UNCFromHTTPPath;
  if ( UNCFromHTTPPath > 0 )
    HostUrl = (unsigned __int16)UNCFromHTTPPath | 0x80070000;
  if ( HostUrl < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
      goto LABEL_81;
    WPP_SF_Sd(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x1Bu,
      (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids,
      a4);
    goto LABEL_80;
  }
  v12 = 0LL;
  hObject = CreateFileW(UncPath, 0x100081u, 7u, 0LL, 3u, 0x2000000u, 0LL);
  v29 = 0LL;
  HostUrl = 0;
  v13 = BindCtx_ContainsObject((__int64)v7, (__int64)L"File System Bind Data");
  pcbData = 0;
  v14 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xFu,
      (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids,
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
    if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 8) != 0 )
      WPP_SF_S(*(_QWORD *)(v14 + 16), 0x10u, (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids, UncPath);
    v7 = a3;
    HostUrl = CNetFolder::_ContinueParse(this, a2, a3, v12, (ITEMIDLIST **)a5, v32);
    goto LABEL_61;
  }
  if ( v15 == -2144927488 && !v13 )
  {
    if ( (_UNKNOWN *)v14 == &WPP_GLOBAL_Control || (*(_BYTE *)(v14 + 28) & 8) == 0 )
      goto LABEL_74;
    WPP_SF_S(*(_QWORD *)(v14 + 16), 0x1Au, (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids, UncPath);
LABEL_73:
    v14 = WPP_GLOBAL_Control;
LABEL_74:
    v7 = a3;
    goto LABEL_75;
  }
  if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 8) != 0 )
    WPP_SF_S(*(_QWORD *)(v14 + 16), 0x11u, (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids, UncPath);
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
  v35.dwScope = 0;
  memset_0(&v35.dwType, 0, 0x2CuLL);
  v35.dwType = 0;
  v35.lpRemoteName = UncPath;
  v35.lpProvider = (LPWSTR)pvData;
  NetResourceInfoAndRestOfPath = CNetFolder::_GetNetResourceInfoAndRestOfPath(
                                   v18,
                                   &v35,
                                   (struct _NETRESOURCEW **)&hMem,
                                   (unsigned int *)&v29,
                                   (unsigned __int16 **)&v30,
                                   v13,
                                   v31);
  HostUrl = NetResourceInfoAndRestOfPath;
  if ( NetResourceInfoAndRestOfPath < 0 )
  {
    if ( v16 && NetResourceInfoAndRestOfPath == -2147024843
      || NetResourceInfoAndRestOfPath == -2147024829
      || NetResourceInfoAndRestOfPath == -2147023693 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_S(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x18u,
          (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids,
          UncPath);
      CNetParsingCache::AddToCache(UncPath, 0LL, HostUrl, 1);
    }
    else
    {
      v14 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
        goto LABEL_74;
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x19u, (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids);
    }
    goto LABEL_73;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x12u, (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids);
  v20 = hMem;
  if ( *((_DWORD *)hMem + 2) != 3 )
  {
    HostUrl = -2147418113;
    goto LABEL_59;
  }
  HostUrl = _GetHostUrl(a4, v40);
  if ( HostUrl < 0 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
      goto LABEL_59;
    v24 = 23;
    v25 = HostUrl;
    goto LABEL_54;
  }
  v20[4] = v40;
  v21 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x13u, (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids);
  ItemIDFromNetRes = CNetFolder::CreateItemIDFromNetRes(v21, (__int64)v20, 15, a5);
  HostUrl = ItemIDFromNetRes;
  if ( ItemIDFromNetRes >= 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x14u, (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids);
    if ( v16 )
    {
      CNetParsingCache::AddToCache(UncPath, *a5, 0, 1);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_S(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x15u,
          (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids,
          UncPath);
    }
    v7 = a3;
    HostUrl = CNetFolder::_ContinueParse(this, v31, a3, (const unsigned __int16 *)v30, (ITEMIDLIST **)a5, v32);
    goto LABEL_60;
  }
  v23 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
  {
    v24 = 22;
    v25 = ItemIDFromNetRes;
LABEL_54:
    WPP_SF_d(*(_QWORD *)(v23 + 16), v24, (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids, v25);
  }
LABEL_59:
  v7 = a3;
LABEL_60:
  LocalFree(v20);
  LocalFree(v30);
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
    v26 = BindCtx_ContainsObject((__int64)v7, (__int64)L"Validate URL");
    v14 = WPP_GLOBAL_Control;
    if ( v26 )
      HostUrl = -2147467259;
  }
  if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 0x20) != 0 )
    WPP_SF_d(*(_QWORD *)(v14 + 16), 0x1Cu, (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids, HostUrl);
  return (unsigned int)HostUrl;
}
