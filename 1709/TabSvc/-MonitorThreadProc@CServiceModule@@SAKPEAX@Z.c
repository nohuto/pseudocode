/*
 * XREFs of ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x18000E0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800014D0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001830 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x180008AF8 (-_AdjustServiceType@CServiceModule@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 */

__int64 __fastcall CServiceModule::MonitorThreadProc(void *a1)
{
  unsigned int v1; // eax
  DWORD v2; // eax
  DWORD v3; // eax
  __int64 v4; // rbx
  __int64 v5; // rdi
  struct CServiceModule::ScmEvent *v6; // rbx
  PSLIST_ENTRY v7; // rax
  int v8; // r8d
  _SLIST_ENTRY *Next; // rcx
  struct CServiceModule::ScmEvent *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  CServiceModule *v13; // rcx
  HANDLE Handles[3]; // [rsp+30h] [rbp-28h] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      133LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  v1 = time(0LL);
  srand(v1);
  SetEvent(*((HANDLE *)&xmmword_18002FC70 + 1));
  CServiceModule::_AdjustServiceType((CServiceModule *)&_Module, (unsigned __int8)byte_18002FC40);
  Handles[0] = hEvent;
  Handles[1] = (HANDLE)qword_18002FC88;
  Handles[2] = (HANDLE)qword_18002FC98;
  while ( 1 )
  {
    if ( !byte_18002FC40 && SHIDWORD(qword_18002FC58) <= 0 )
    {
      v11 = 0LL;
      if ( HIDWORD(qword_18002FD68) )
      {
        while ( 1 )
        {
          v12 = *((_QWORD *)qword_18002FD60 + v11);
          if ( v12 )
          {
            if ( *(_DWORD *)(v12 + 1080) == 1 )
              break;
          }
          v11 = (unsigned int)(v11 + 1);
          if ( (unsigned int)v11 >= HIDWORD(qword_18002FD68) )
            goto LABEL_28;
        }
      }
      else
      {
LABEL_28:
        CServiceModule::_AdjustServiceType((CServiceModule *)&_Module, 0);
      }
    }
    v2 = WaitForMultipleObjectsEx(3u, Handles, 0, 0xFFFFFFFF, 1);
    if ( v2 == -1 )
      break;
    if ( v2 < 3 )
    {
      if ( v2 )
      {
        v3 = v2 - 1;
        if ( !v3 )
          goto LABEL_32;
        if ( v3 == 1 && SHIDWORD(qword_18002FD08) > 0 )
        {
          v4 = 0LL;
          v5 = HIDWORD(qword_18002FD08);
          do
          {
            CServiceModule::_ProcessSessionEvents(
              (CServiceModule *)&_Module,
              *(struct CPenSession **)((char *)qword_18002FD00 + v4));
            v4 += 8LL;
            --v5;
          }
          while ( v5 );
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            136LL,
            &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
            "PENSERVICE_CServiceModule::MonitorThreadProc");
        }
        v6 = 0LL;
        v7 = InterlockedFlushSList(&ListHead);
        if ( v7 )
        {
          do
          {
            Next = v7->Next;
            v7->Next = (_SLIST_ENTRY *)v6;
            v6 = (struct CServiceModule::ScmEvent *)v7;
            v7 = Next;
          }
          while ( Next );
        }
        while ( v6 )
        {
          CServiceModule::_ProcessScmEvent((CServiceModule *)&_Module, v6, v8);
          v10 = v6;
          v6 = *(struct CServiceModule::ScmEvent **)v6;
          _aligned_free(v10);
        }
      }
    }
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    return 0LL;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      134LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
LABEL_32:
    v13 = WPP_GLOBAL_Control;
  }
  if ( v13 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v13 + 2),
      137LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  return 0LL;
}
