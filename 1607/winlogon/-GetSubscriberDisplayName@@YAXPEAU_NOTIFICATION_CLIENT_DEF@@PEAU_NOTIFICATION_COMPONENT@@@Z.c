/*
 * XREFs of ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140012C70
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140011080 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     WPP_SF_SS @ 0x1400130C0 (WPP_SF_SS.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140025260 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_Sl @ 0x14002A9C4 (WPP_SF_Sl.c)
 *     WPP_SF_SSD @ 0x14005EEF4 (WPP_SF_SSD.c)
 *     NotifyFree @ 0x140065428 (NotifyFree.c)
 */

void __fastcall GetSubscriberDisplayName(struct _NOTIFICATION_CLIENT_DEF *a1, struct _NOTIFICATION_COMPONENT *a2)
{
  _QUERY_SERVICE_CONFIGW *v4; // r14
  int v5; // r15d
  WCHAR *v6; // rdi
  SC_HANDLE v7; // rax
  DWORD v8; // ebx
  HANDLE ProcessHeap; // rax
  _QUERY_SERVICE_CONFIGW *v10; // rax
  WCHAR *lpDisplayName; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r9
  SC_HANDLE v15; // rax
  char LastError; // al
  int v17; // edx
  SC_HANDLE v18; // rcx
  HANDLE v19; // rax
  DWORD v20; // [rsp+28h] [rbp-60h]
  DWORD pcbBytesNeeded; // [rsp+A0h] [rbp+18h] BYREF
  _QUERY_SERVICE_CONFIGW *v22; // [rsp+A8h] [rbp+20h]

  v4 = 0LL;
  v22 = 0LL;
  v5 = 0;
  v6 = (WCHAR *)((char *)a2 + 34);
  if ( !*((_WORD *)a2 + 17) )
  {
    if ( _wcsicmp(*((const wchar_t **)a2 + 72), L"System-LSM") )
    {
      if ( !*((_QWORD *)a2 + 73) )
      {
        if ( !*((_QWORD *)a1 + 4) )
        {
          v15 = OpenSCManagerW(0LL, 0LL, 1u);
          *((_QWORD *)a1 + 4) = v15;
          if ( !v15 )
          {
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_36;
            }
            LastError = GetLastError();
            v17 = 71;
            goto LABEL_35;
          }
        }
        v7 = OpenServiceW(*((SC_HANDLE *)a1 + 4), *((LPCWSTR *)a2 + 72), 5u);
        *((_QWORD *)a2 + 73) = v7;
        if ( !v7 )
        {
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_36;
          }
          LastError = GetLastError();
          v17 = 72;
          goto LABEL_35;
        }
      }
      QueryServiceConfigW(*((SC_HANDLE *)a2 + 73), 0LL, 0, &pcbBytesNeeded);
      if ( GetLastError() != 122 )
      {
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_36;
        }
        LastError = GetLastError();
        v17 = 73;
        goto LABEL_35;
      }
      v8 = pcbBytesNeeded;
      ProcessHeap = GetProcessHeap();
      v10 = (_QUERY_SERVICE_CONFIGW *)HeapAlloc(ProcessHeap, 8u, v8);
      v4 = v10;
      v22 = v10;
      if ( v10 )
      {
        if ( !QueryServiceConfigW(*((SC_HANDLE *)a2 + 73), v10, pcbBytesNeeded, &pcbBytesNeeded) )
        {
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_36;
          }
          LastError = GetLastError();
          v17 = 74;
LABEL_35:
          WPP_SF_Sl(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v17,
            (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
            (_DWORD)a2,
            LastError);
LABEL_36:
          v5 = 1;
          goto LABEL_51;
        }
        lpDisplayName = v4->lpDisplayName;
        v12 = 2147483646LL;
        v13 = 257LL;
        v14 = 0LL;
        while ( v13 )
        {
          if ( !v12 || !*lpDisplayName )
            goto LABEL_14;
          *v6++ = *lpDisplayName++;
          --v13;
          --v12;
          ++v14;
        }
        --v6;
LABEL_14:
        *v6 = 0;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            75,
            (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
            (_DWORD)a2,
            (__int64)a2 + 34);
        }
      }
      else
      {
        v5 = 1;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          69,
          (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
          (_DWORD)a2,
          *((_QWORD *)a2 + 72));
      }
      if ( !LoadStringW(0LL, 0x771u, v6, 257) )
      {
        v5 = 1;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v20 = GetLastError();
          WPP_SF_SSD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            70,
            (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
            (_DWORD)a2,
            *((_QWORD *)a2 + 72),
            v20,
            1);
        }
      }
    }
  }
LABEL_51:
  if ( v4 )
  {
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v4);
  }
  v18 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v18 )
  {
    CloseServiceHandle(v18);
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( v5 )
  {
    StringCchCopyW((unsigned __int16 *)a2 + 17, 0x101uLL, (const unsigned __int16 *)a2);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Cu,
        (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
        (const wchar_t *)a2);
    }
  }
}
