/*
 * XREFs of ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x180144BD0
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4NetworkCost@@AEBV?$vector@EV?$allocator@E@std@@@5@KAEAV?$unique_ptr@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@U?$default_delete@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180053CB8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_trai.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18008C638 (-RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180144940 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 *     ?Initialize@CLock@@QEAAJXZ @ 0x180149154 (-Initialize@CLock@@QEAAJXZ.c)
 */

__int64 __fastcall CHttpRequest::Init(CHttpRequest *this, void *a2)
{
  int v4; // ebx
  CString *v5; // rcx
  __int64 v6; // rdx
  HANDLE v7; // rax
  DWORD v8; // eax
  HANDLE v9; // rax
  DWORD v10; // eax
  HANDLE EventW; // rax
  DWORD LastError; // eax
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx

  v4 = CLock::Initialize((CHttpRequest *)((char *)this + 72));
  if ( v4 >= 0 )
  {
    v4 = CLock::Initialize((CHttpRequest *)((char *)this + 136));
    if ( v4 >= 0 )
    {
      v4 = CLock::Initialize((CHttpRequest *)((char *)this + 200));
      if ( v4 >= 0 )
      {
        if ( *((_QWORD *)this + 3) || (v7 = CreateEventW(0LL, 0, 0, 0LL), (*((_QWORD *)this + 3) = v7) != 0LL) )
        {
          if ( *((_QWORD *)this + 4) || (v9 = CreateEventW(0LL, 1, 0, 0LL), (*((_QWORD *)this + 4) = v9) != 0LL) )
          {
            if ( *((_QWORD *)this + 6)
              || (EventW = CreateEventW(0LL, 1, 0, 0LL), (*((_QWORD *)this + 6) = EventW) != 0LL) )
            {
              *((_QWORD *)this + 5) = a2;
              v4 = 0;
            }
            else
            {
              LastError = GetLastError();
              v4 = ERROR_HR_FROM_WIN32(LastError);
              v5 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                v6 = 16LL;
                goto LABEL_5;
              }
            }
          }
          else
          {
            v10 = GetLastError();
            v4 = ERROR_HR_FROM_WIN32(v10);
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v6 = 15LL;
              goto LABEL_5;
            }
          }
        }
        else
        {
          v8 = GetLastError();
          v4 = ERROR_HR_FROM_WIN32(v8);
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v6 = 14LL;
            goto LABEL_5;
          }
        }
      }
      else
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v6 = 13LL;
          goto LABEL_5;
        }
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v6 = 12LL;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 11LL;
LABEL_5:
      WPP_SF_D(*((_QWORD *)v5 + 2), v6, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, (unsigned int)v4);
    }
  }
  if ( v4 < 0 )
  {
    v13 = (void *)*((_QWORD *)this + 3);
    if ( v13 )
    {
      CloseHandle(v13);
      *((_QWORD *)this + 3) = 0LL;
    }
    v14 = (void *)*((_QWORD *)this + 4);
    if ( v14 )
    {
      CloseHandle(v14);
      *((_QWORD *)this + 4) = 0LL;
    }
    v15 = (void *)*((_QWORD *)this + 6);
    if ( v15 )
    {
      CloseHandle(v15);
      *((_QWORD *)this + 6) = 0LL;
    }
  }
  return (unsigned int)v4;
}
