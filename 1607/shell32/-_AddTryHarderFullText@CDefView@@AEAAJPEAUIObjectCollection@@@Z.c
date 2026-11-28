/*
 * XREFs of ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802885E8
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180288BAC (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z @ 0x1800B3EC4 (-_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800BFBB0 (Shell_GetCachedImageIndexW.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IsUserLibraryRoot@CDefView@@AEAAHXZ @ 0x18028C730 (-_IsUserLibraryRoot@CDefView@@AEAAHXZ.c)
 *     CreateTryHarderItem @ 0x1804F3180 (CreateTryHarderItem.c)
 *     FolderMustForceFullText @ 0x1804F74E0 (FolderMustForceFullText.c)
 */

__int64 __fastcall CDefView::_AddTryHarderFullText(CDefView *this, struct IObjectCollection *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rcx
  int CachedImageIndexW; // edi
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+48h] [rbp-B8h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v14[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v15[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR Buffer[264]; // [rsp+490h] [rbp+390h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    TemplateEventDescriptor((__int64)this, &ShellTraceId_TryHarder_Calculate_Search_File_Contents_Start);
  v4 = 0;
  if ( !(unsigned int)FolderMustForceFullText(*((_QWORD *)this + 68))
    && !(unsigned int)SHWindowsPolicy(&POLID_NoSearchFullText) )
  {
    if ( (unsigned int)CDefView::_GetProviderAttributes(this, (enum PROVIDER_ATTRIBUTES *)&punk) )
    {
      *((_DWORD *)this + 343) = 0;
      if ( ((unsigned __int8)punk & 1) == 0 && !(unsigned int)CDefView::_IsUserLibraryRoot(this) )
      {
        v4 = CoCreateInstance(&CLSID_SearchIDListFactory, 0LL, 1u, &GUID_c0a6c367_c264_4385_a704_9088bdc3640e, &ppv);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, GUID *, IUnknown **))(*(_QWORD *)ppv + 64LL))(
                 ppv,
                 *((_QWORD *)this + 68),
                 2LL,
                 &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 &punk);
          if ( v4 >= 0 )
          {
            v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64 *, LPVOID *))punk->lpVtbl[1].AddRef)(
                   punk,
                   0LL,
                   &v12,
                   &pv);
            if ( v4 >= 0 )
            {
              LoadStringW(g_hinst, 0x5D4Fu, Buffer, 260);
              LoadStringW(g_hinst, 0x5D5Au, v15, 260);
              LoadStringW(g_hinst, 0x5D5Bu, v14, 260);
              CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", -134, 0);
              v4 = SHGetIDListFromObject(punk, &ppidl);
              if ( v4 >= 0 )
              {
                if ( (int)CreateTryHarderItem(
                            10,
                            CachedImageIndexW,
                            (unsigned int)Buffer,
                            (unsigned int)v15,
                            (__int64)v14,
                            (__int64)ppidl) >= 0 )
                {
                  v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v9);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                }
                CoTaskMemFree(ppidl);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
              CoTaskMemFree(pv);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    TemplateEventDescriptor(v5, &ShellTraceId_TryHarder_Calculate_Search_File_Contents_Stop);
  return (unsigned int)v4;
}
