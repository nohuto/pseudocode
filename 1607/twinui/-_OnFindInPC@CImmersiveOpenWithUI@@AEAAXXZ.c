/*
 * XREFs of ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18039A8D8
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180395A60 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800CCA90 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssocHandlerMakeDefault@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerMakeDefault@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803929C8 (--$As@UIAssocHandlerMakeDefault@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x180397488 (-_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z.c)
 *     ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandler@@@Z @ 0x180399468 (-_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandle.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18039B1B0 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 */

void __fastcall CImmersiveOpenWithUI::_OnFindInPC(CImmersiveOpenWithUI *this)
{
  HWND v2; // rcx
  char v3; // r12
  unsigned int v4; // esi
  _DWORD *Children; // rax
  _DWORD *v6; // rbx
  int v7; // r15d
  _DWORD *v8; // rdx
  LPWSTR FileNameW; // rax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rbx
  APTTYPE pHandle; // [rsp+20h] [rbp-60h]
  IUnknown *punk; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-48h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-40h] BYREF
  char v17[8]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v18[4]; // [rsp+50h] [rbp-30h]

  if ( SHCreateThreadWithHandle(
         (LPTHREAD_START_ROUTINE)lambda_931911b9d512291f82890a155dc4140b_::_lambda_invoker_cdecl_,
         this,
         0x860u,
         0LL,
         &hObject) )
  {
    SHProcessMessagesUntilEventsEx(v2, &hObject, 1u, 0xFFFFFFFF, pHandle, 0);
    CloseHandle(hObject);
  }
  if ( *((_WORD *)this + 258) )
  {
    v3 = 0;
    v18[0] = *((_QWORD *)this + 21);
    v4 = 0;
    v18[1] = *((_QWORD *)this + 23);
    v18[2] = *((_QWORD *)this + 25);
    v18[3] = *((_QWORD *)this + 26);
    punk = 0LL;
    do
    {
      if ( v4 >= 4 )
        break;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v18[v4], v17);
      v6 = Children;
      if ( Children )
      {
        v7 = 0;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          while ( 1 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            v8 = (*v6 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v6 + 1) : v6 + 2;
            if ( (int)CImmersiveOpenWithUI::_FindAssocHandlerByExe(
                        this,
                        *(struct DirectUI::Element **)&v8[2 * v7],
                        (const WCHAR *)this + 258,
                        (struct IAssocHandler **)&punk) >= 0 )
              break;
            if ( ++v7 >= (*v6 & 0xFFFFFFFu) )
              goto LABEL_15;
          }
          v3 = 1;
        }
      }
LABEL_15:
      ++v4;
    }
    while ( !v3 );
    if ( !v3 )
    {
      FileNameW = PathFindFileNameW((LPCWSTR)this + 258);
      if ( (unsigned int)IsBlockedFromOpenWithBrowse(FileNameW) )
      {
        SHCreateThread(
          (LPTHREAD_START_ROUTINE)StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::v_InitializeObject,
          this,
          0x860u,
          (LPTHREAD_START_ROUTINE)lambda_012f8bbc89f9f3f54acd8b19851b1748_::_lambda_invoker_cdecl_);
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        return;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      if ( (int)SHCreateAssocHandler(4294967294LL, *((_QWORD *)this + 40), (char *)this + 516, &punk) < 0 )
        goto LABEL_29;
    }
    v10 = 0;
    if ( !CImmersiveOpenWithUI::_AllowMakeDefault((__int64)this, 0) )
      goto LABEL_24;
    v15 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerMakeDefault>(&punk, &v15) >= 0 )
    {
      LOBYTE(v11) = 1;
      v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( v10 >= 0 )
    {
LABEL_24:
      if ( (*((_BYTE *)this + 488) & 4) == 0 )
      {
        v12 = *((_QWORD *)this + 39);
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
               v12,
               0LL,
               &BHID_DataObject,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v15) >= 0 )
        {
          IUnknown_SetSite(punk, (IUnknown *)this + 3);
          CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(this, &punk);
          ((void (__fastcall *)(IUnknown *, __int64))punk->__vftable[2].Release)(punk, v15);
          IUnknown_SetSite(punk, 0LL);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveOpenWithUI_InvokeApp);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
    }
    goto LABEL_29;
  }
}
