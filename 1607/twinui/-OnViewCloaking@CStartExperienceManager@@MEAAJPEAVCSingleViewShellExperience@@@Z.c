/*
 * XREFs of ?OnViewCloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180052360
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18004B620 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 * Callees:
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18003F6CC (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800CE618 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CStartExperienceManager::OnViewCloaking(CStartExperienceManager *this, struct IServiceProvider *a2)
{
  int MonitorInformation; // eax
  __int16 v5; // r8
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-58h]
  HMONITOR *v9; // [rsp+38h] [rbp-40h]
  _BYTE v10[20]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v11[16]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *((_BYTE *)this + 576) )
    return 0LL;
  MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                         *((ExperienceManagerUtils **)this + 53),
                         a2,
                         (struct CSingleViewShellExperience *)v11,
                         (struct tagRECT *)&v10[4],
                         (enum EDGEUI_TRAYSTUCKPLACE *)v10,
                         &v10[8],
                         0LL,
                         v9);
  if ( MonitorInformation < 0 )
  {
    v7 = 570LL;
LABEL_17:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorInformation,
      v8);
    return 0LL;
  }
  v5 = 81;
  if ( BYTE4(a2[7].__vftable) )
  {
    v5 = 82;
  }
  else if ( *(_DWORD *)&v10[4] )
  {
    switch ( *(_DWORD *)&v10[4] )
    {
      case 1:
        v5 = 79;
        break;
      case 2:
        v5 = 78;
        break;
      case 3:
        v5 = 80;
        break;
    }
  }
  else
  {
    v5 = 77;
  }
  MonitorInformation = CExperienceManagerAnimationHelper::Begin(
                         (__int64)this + 496,
                         *((ExperienceManagerUtils **)this + 30),
                         v5 & 0xFFF | 0x200000u);
  if ( MonitorInformation < 0 )
  {
    v7 = 600LL;
    goto LABEL_17;
  }
  return 0LL;
}
