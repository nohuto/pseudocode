/*
 * XREFs of ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800BCD50
 * Callers:
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800B2D74 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B3F60 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800BC11C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x180447D64 (-_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z.c)
 *     ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z @ 0x180448F34 (-_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z.c)
 */

__int64 __fastcall CListViewHost::InvalidateTryHarder(CListViewHost *this)
{
  int Host; // ebx
  __int64 v3; // rcx
  CListViewHost *v4; // rdi
  __int64 (__fastcall *v5)(CDefView *, const struct _GUID *, void **); // rax
  int v6; // eax
  struct IObjectCollection *v8; // [rsp+20h] [rbp-30h] BYREF
  struct IListViewFooter *v9; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-20h] BYREF
  struct IListControlHost *v11; // [rsp+38h] [rbp-18h] BYREF

  Host = 0;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IListViewFooter **))this + 29))(
         *((_QWORD *)this + 29),
         &GUID_f0034da8_8a22_4151_8f16_2eba76565bcc,
         &v9) >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
      TemplateEventDescriptor(v3, &ShellTraceId_TryHarder_Draw_All_Start);
    Host = (*(__int64 (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v9 + 64LL))(v9);
    if ( Host >= 0 )
    {
      v11 = 0LL;
      v4 = (CListViewHost *)((char *)this - 72);
      Host = CListViewHost::_GetHost(v4, &v11);
      if ( Host >= 0 )
      {
        v5 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, void **))(*(_QWORD *)v11 + 144LL);
        v6 = v5 == CDefView::OnGetTryHarderArray
           ? CDefView::OnGetTryHarderArray(v11, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)&v8)
           : v5(v11, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)&v8);
        Host = v6;
        if ( v6 >= 0 )
        {
          Host = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))v8->lpVtbl->GetCount)(v8, &v10);
          if ( Host >= 0 )
          {
            if ( v10 )
            {
              Host = CListViewHost::_InitLVFooter(v4, v9);
              if ( Host >= 0 )
                Host = CListViewHost::_ShowTryHarder(v4, v9, v8, v10);
            }
          }
          ((void (__fastcall *)(struct IObjectCollection *))v8->lpVtbl->Release)(v8);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
    }
    (*(void (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)Host;
}
