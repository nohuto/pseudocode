/*
 * XREFs of ?OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800521F0
 * Callers:
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x18004B8E4 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18003F6CC (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800CE618 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CStartExperienceManager::OnViewUncloaking(
        ExperienceManagerUtils **this,
        struct IServiceProvider *a2)
{
  int MonitorInformation; // eax
  __int16 v5; // bx
  __int16 v6; // r8
  __int64 v8; // rdx
  int ExplicitScope; // [rsp+20h] [rbp-68h]
  HMONITOR *v10; // [rsp+38h] [rbp-50h]
  _BYTE v11[20]; // [rsp+40h] [rbp-48h] BYREF
  _WORD Buffer[4]; // [rsp+58h] [rbp-30h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                         this[53],
                         a2,
                         (struct CSingleViewShellExperience *)v13,
                         (struct tagRECT *)&v11[4],
                         (enum EDGEUI_TRAYSTUCKPLACE *)v11,
                         &v11[8],
                         0LL,
                         v10);
  v5 = *(_WORD *)&v11[4];
  if ( MonitorInformation < 0 )
  {
    v8 = 674LL;
LABEL_16:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorInformation,
      ExplicitScope);
    goto LABEL_9;
  }
  v6 = 81;
  if ( BYTE4(a2[7].__vftable) )
  {
    v6 = 82;
  }
  else if ( *(_DWORD *)&v11[4] )
  {
    switch ( *(_DWORD *)&v11[4] )
    {
      case 1:
        v6 = 80;
        break;
      case 2:
        v6 = 77;
        break;
      case 3:
        v6 = 79;
        break;
    }
  }
  else
  {
    v6 = 78;
  }
  MonitorInformation = CExperienceManagerAnimationHelper::Begin((__int64)(this + 58), this[30], v6 & 0xFFF | 0x200000u);
  if ( MonitorInformation < 0 )
  {
    v8 = 704LL;
    goto LABEL_16;
  }
LABEL_9:
  Buffer[1] = *((_WORD *)this + 272);
  Buffer[0] = 0;
  Buffer[2] = v5;
  Buffer[3] = 0;
  RtlPublishWnfStateData(WNF_SHEL_START_VISIBILITY_CHANGED, 0LL, Buffer, 8u, 0LL);
  return 0LL;
}
