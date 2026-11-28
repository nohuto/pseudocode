/*
 * XREFs of ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x180042174
 * Callers:
 *     ?SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z @ 0x18005ADE0 (-SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z.c)
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x180503780 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009F7A0 (-GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x180179128 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapLayoutHelpers::ExtendIfTopAlignedQuadrant(__int64 a1, CWinRTApplicationView *a2, __int128 *a3)
{
  __int128 v3; // xmm0
  __int64 (__fastcall *v7)(CWinRTApplicationView *__hidden, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  __int64 v10; // rax
  __int64 (__fastcall *v11)(CWinRTApplicationView *, __int128 *); // rax
  int v12; // eax
  __int64 v13; // rdx
  struct IImmersiveMonitor *v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v3 = *a3;
  v14 = 0LL;
  *(_OWORD *)a1 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v7 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 56LL);
  if ( v7 == CWinRTApplicationView::GetMonitor )
    Monitor = CWinRTApplicationView::GetMonitor(a2, &v14);
  else
    Monitor = v7(a2, &v14);
  if ( Monitor < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x210,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)Monitor,
      (int)v14);
    goto LABEL_5;
  }
  if ( (((unsigned int)SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(a3, v14) - 1) & 0xFFFFFFFD) == 0 )
  {
    v10 = *(_QWORD *)a2;
    v15 = 0LL;
    v16 = 0LL;
    v11 = *(__int64 (__fastcall **)(CWinRTApplicationView *, __int128 *))(v10 + 104);
    v17 = 0LL;
    v12 = v11(a2, &v16);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v15);
      v12 = (*(__int64 (__fastcall **)(CWinRTApplicationView *, GUID *, __int64 *))(*(_QWORD *)a2 + 80LL))(
              a2,
              &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
              &v15);
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 24LL))(v15, &v17);
        if ( v12 >= 0 )
        {
          *(_DWORD *)(a1 + 12) = HIDWORD(v17) + *((_DWORD *)a3 + 3) - HIDWORD(v16);
          goto LABEL_16;
        }
        v13 = 542LL;
      }
      else
      {
        v13 = 541LL;
      }
    }
    else
    {
      v13 = 540LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v12,
      (int)v14);
LABEL_16:
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v15);
  }
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return a1;
}
