/*
 * XREFs of ?FinalizeWindowPosition@CQuickConnectExperienceManager@@AEAAJHHAEBUtagRECT@@@Z @ 0x18036A80C
 * Callers:
 *     ?UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18036E130 (-UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$ExperienceManager_FinalizeWindowPosition_Finalized@AEAJAEAJAEAJAEAJ@ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@QEAAXAEAJ000@Z @ 0x180367AD4 (--$ExperienceManager_FinalizeWindowPosition_Finalized@AEAJAEAJAEAJAEAJ@ExperienceManager_Finaliz.c)
 *     ??$Start@$$V@ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@SA?AV01@XZ @ 0x1803687D0 (--$Start@$$V@ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??1ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@QEAA@XZ @ 0x1803691AC (--1ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@QEAA@XZ.c)
 *     ?ExperienceManager_FinalizeWindowPosition_FixedPosition@ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@QEAAXXZ @ 0x18036A1E8 (-ExperienceManager_FinalizeWindowPosition_FixedPosition@ExperienceManager_FinalizeWindowPosition.c)
 *     ?GetHorizontalAlignment@CQuickConnectExperienceManager@@AEAAHHAEBUtagRECT@@@Z @ 0x18036AA20 (-GetHorizontalAlignment@CQuickConnectExperienceManager@@AEAAHHAEBUtagRECT@@@Z.c)
 *     ?GetVerticalAlignment@CQuickConnectExperienceManager@@AEAAHHAEBUtagRECT@@@Z @ 0x18036AB30 (-GetVerticalAlignment@CQuickConnectExperienceManager@@AEAAHHAEBUtagRECT@@@Z.c)
 *     ?Stop@?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18036CB34 (-Stop@-$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

__int64 __fastcall CQuickConnectExperienceManager::FinalizeWindowPosition(
        CQuickConnectExperienceManager *this,
        int a2,
        int a3,
        const struct tagRECT *a4)
{
  float v8; // xmm2_4
  int v9; // ecx
  int *v10; // r9
  int v11; // eax
  float v12; // xmm0_4
  int v13; // eax
  float v14; // xmm2_4
  char *v15; // rsi
  int VerticalAlignment; // eax
  char *v17; // r11
  char *v18; // r10
  char *v19; // r9
  float v20; // xmm0_4
  int HorizontalAlignment; // eax
  _BYTE v23[320]; // [rsp+30h] [rbp-178h] BYREF

  QuickConnectTelemetry::ExperienceManager_FinalizeWindowPosition::Start<>((QuickConnectTelemetry::ExperienceManager_FinalizeWindowPosition *)v23);
  if ( !*((_BYTE *)this + 397) )
  {
    if ( a3 == *((_DWORD *)this + 98) )
    {
      *((_BYTE *)this + 397) = 1;
      QuickConnectTelemetry::ExperienceManager_FinalizeWindowPosition::ExperienceManager_FinalizeWindowPosition_FixedPosition((QuickConnectTelemetry::ExperienceManager_FinalizeWindowPosition *)v23);
    }
    if ( *((_DWORD *)this + 92) != 2 )
    {
      if ( *((_DWORD *)this + 92) == 3 )
      {
        v14 = *((float *)this + 88);
        *((_DWORD *)this + 100) = (int)(float)(v14 - (float)a2);
        v13 = (int)v14;
      }
      else
      {
        if ( *((_DWORD *)this + 92) != 4 )
        {
          v8 = *((float *)this + 89);
          v9 = *((_DWORD *)this + 101);
          if ( v9 > (int)(float)(v8 - (float)a3) || (v10 = (int *)((char *)this + 412), v9 == *((_DWORD *)this + 103)) )
          {
            *((_DWORD *)this + 103) = (int)v8;
            *((_DWORD *)this + 101) = (int)v8 - a3;
LABEL_17:
            HorizontalAlignment = CQuickConnectExperienceManager::GetHorizontalAlignment(this, a2, a4);
            v17 = (char *)this + 400;
            *((_DWORD *)this + 100) = HorizontalAlignment;
            v15 = (char *)this + 408;
            *((_DWORD *)this + 102) = a2 + HorizontalAlignment;
            goto LABEL_18;
          }
          v11 = v9 + a3;
LABEL_16:
          *v10 = v11;
          goto LABEL_17;
        }
        v12 = *((float *)this + 90) + *((float *)this + 88);
        *((_DWORD *)this + 100) = (int)v12;
        v13 = a2 + (int)v12;
      }
      v15 = (char *)this + 408;
      *((_DWORD *)this + 102) = v13;
      VerticalAlignment = CQuickConnectExperienceManager::GetVerticalAlignment(this, a3, a4);
      v18 = (char *)this + 404;
      *((_DWORD *)this + 101) = VerticalAlignment;
      v19 = (char *)this + 412;
      *((_DWORD *)this + 103) = a3 + VerticalAlignment;
LABEL_18:
      QuickConnectTelemetry::ExperienceManager_FinalizeWindowPosition::ExperienceManager_FinalizeWindowPosition_Finalized<long &,long &,long &,long &>(
        (__int64)v23,
        (__int64)v17,
        (__int64)v18,
        (__int64)v15,
        (__int64)v19);
      wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v23);
      goto LABEL_19;
    }
    v20 = *((float *)this + 91) + *((float *)this + 89);
    v10 = (int *)((char *)this + 412);
    *((_DWORD *)this + 101) = (int)v20;
    v11 = a3 + (int)v20;
    goto LABEL_16;
  }
  *((_DWORD *)this + 103) = a3 + *((_DWORD *)this + 101);
  QuickConnectTelemetry::ExperienceManager_FinalizeWindowPosition::ExperienceManager_FinalizeWindowPosition_Finalized<long &,long &,long &,long &>(
    (__int64)v23,
    (__int64)this + 400,
    (__int64)this + 404,
    (__int64)this + 408,
    (__int64)this + 412);
LABEL_19:
  QuickConnectTelemetry::ExperienceManager_FinalizeWindowPosition::~ExperienceManager_FinalizeWindowPosition((QuickConnectTelemetry::ExperienceManager_FinalizeWindowPosition *)v23);
  return 0LL;
}
