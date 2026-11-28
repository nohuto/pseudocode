/*
 * XREFs of ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x1803CF888
 * Callers:
 *     CreateSharePointView @ 0x1803D239C (CreateSharePointView.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 *     WPP_SF_ @ 0x1801B9678 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801B9864 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801B9AA4 (WPP_SF_Sd.c)
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z @ 0x1803D198C (-_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z.c)
 *     ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z @ 0x1804DAF00 (-BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z.c)
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x1804DB2CC (-BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z.c)
 */

__int64 __fastcall CSharePointView::Initialize(CSharePointView *this, wchar_t *a2)
{
  HANDLE FileW; // r12
  signed int HTTPFromUNCPath; // eax
  int v6; // ebx
  int v7; // r9d
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  CPublishedItemsService *v13; // rcx
  unsigned __int16 v14; // dx
  WCHAR *v15; // r9
  signed int LastError; // eax
  signed int v17; // eax
  CPublishedItemsService *v18; // rcx
  ULONG dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsAndAttributes; // [rsp+28h] [rbp-D8h]
  struct URL_COMPONENTSW v22; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Size; // [rsp+B0h] [rbp-50h] BYREF
  int v24; // [rsp+B4h] [rbp-4Ch] BYREF
  IInternetSecurityManager *ppSM; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v26[84]; // [rsp+C0h] [rbp-40h] BYREF
  int v27; // [rsp+114h] [rbp+14h]
  char v28[4008]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 v29[2048]; // [rsp+10C0h] [rbp+FC0h] BYREF
  WCHAR Url[2088]; // [rsp+20C0h] [rbp+1FC0h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_b555ae7e9c6b36280bea795470b12509_Traceguids, a2);
  }
  FileW = CreateFileW(a2, 0x80000000, 1u, 0LL, 3u, 0x2000000u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_b555ae7e9c6b36280bea795470b12509_Traceguids);
    }
    Size = 2084;
    HTTPFromUNCPath = DavGetHTTPFromUNCPath(a2, Url, &Size);
    v6 = HTTPFromUNCPath;
    if ( HTTPFromUNCPath > 0 )
      v6 = (unsigned __int16)HTTPFromUNCPath | 0x80070000;
    if ( v6 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
        goto LABEL_26;
      }
      v14 = 18;
    }
    else
    {
      memset_0(v29, 0, sizeof(v29));
      *((_DWORD *)this + 28) = 32;
      *((_QWORD *)this + 13) = (char *)this + 200;
      *((_DWORD *)this + 24) = 104;
      *((_QWORD *)this + 15) = (char *)this + 264;
      *((_DWORD *)this + 32) = 256;
      *((_QWORD *)this + 21) = v29;
      *((_DWORD *)this + 44) = 2048;
      if ( !InternetCrackUrlW(Url, 0, 0x10000000u, (LPURL_COMPONENTSW)((char *)this + 96)) )
      {
        LastError = GetLastError();
        v6 = LastError;
        if ( LastError > 0 )
          v6 = (unsigned __int16)LastError | 0x80070000;
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        {
          goto LABEL_26;
        }
        v14 = 17;
        v15 = Url;
        goto LABEL_36;
      }
      *((_QWORD *)this + 21) = 0LL;
      *((_DWORD *)this + 44) = 0;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_b555ae7e9c6b36280bea795470b12509_Traceguids);
      }
      memset_0(v26, 0, 0x1000uLL);
      v6 = BuildDavSendBufferAndPost(FileW, a2, v29, (struct _DAV_HTTP_SEND_BUFFER *)v26, dwCreationDisposition);
      if ( v6 >= 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_b555ae7e9c6b36280bea795470b12509_Traceguids);
        }
        v6 = CSharePointView::_ProcessResult(
               this,
               &v28[v27],
               (unsigned __int16 *)this + 388,
               v7,
               (unsigned __int16 *)this + 648,
               dwFlagsAndAttributes);
        if ( v6 >= 0 )
        {
          v8 = *((_OWORD *)this + 7);
          *(_OWORD *)&v22.dwStructSize = *((_OWORD *)this + 6);
          v9 = *((_OWORD *)this + 8);
          *(_OWORD *)&v22.dwSchemeLength = v8;
          v10 = *((_OWORD *)this + 9);
          *(_OWORD *)&v22.dwHostNameLength = v9;
          v11 = *((_OWORD *)this + 10);
          *(_OWORD *)&v22.dwUserNameLength = v10;
          v12 = *((_OWORD *)this + 11);
          *(_OWORD *)&v22.dwPasswordLength = v11;
          *(_QWORD *)&v22.dwExtraInfoLength = *((_QWORD *)this + 24);
          *(_OWORD *)&v22.dwUrlPathLength = v12;
          v6 = BuildDavVerifySendBufferAndPost(
                 FileW,
                 (const unsigned __int16 *)this + 388,
                 (const unsigned __int16 *)this + 648,
                 &v22);
          if ( v6 >= 0 )
          {
            ppSM = 0LL;
            v6 = CoInternetCreateSecurityManager(0LL, &ppSM, 0);
            if ( v6 >= 0 )
            {
              v6 = ((__int64 (__fastcall *)(IInternetSecurityManager *, WCHAR *, int *, _QWORD))ppSM->lpVtbl[1].Release)(
                     ppSM,
                     Url,
                     &v24,
                     0LL);
              if ( v6 >= 0 )
                v6 = (unsigned int)(v24 - 1) > 1 ? 0x80070510 : 0;
            }
            if ( ppSM )
              ((void (__fastcall *)(IInternetSecurityManager *))ppSM->lpVtbl->Release)(ppSM);
          }
        }
        goto LABEL_26;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_26:
        CloseHandle(FileW);
        goto LABEL_45;
      }
      v14 = 16;
    }
    v15 = a2;
LABEL_36:
    WPP_SF_Sd(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_b555ae7e9c6b36280bea795470b12509_Traceguids, v15);
    goto LABEL_26;
  }
  v17 = GetLastError();
  v6 = v17;
  if ( v17 > 0 )
    v6 = (unsigned __int16)v17 | 0x80070000;
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    {
LABEL_46:
      if ( v18 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 0x20) != 0 )
        WPP_SF_d(*((_QWORD *)v18 + 2), 0x14u, (__int64)&WPP_b555ae7e9c6b36280bea795470b12509_Traceguids, v6);
      return (unsigned int)v6;
    }
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_b555ae7e9c6b36280bea795470b12509_Traceguids, a2);
LABEL_45:
    v18 = WPP_GLOBAL_Control;
    goto LABEL_46;
  }
  return (unsigned int)v6;
}
