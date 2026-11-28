/*
 * XREFs of ?TaskViewContextMenuInvoked_@MultitaskingViewTelemetry@@QEBAXI@Z @ 0x18042C1E8
 * Callers:
 *     ?ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z @ 0x18042AEC0 (-ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z.c)
 * Callees:
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180067CD8 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall MultitaskingViewTelemetry::TaskViewContextMenuInvoked_(MultitaskingViewTelemetry *this, int a2)
{
  struct WindowManagementLogging *v3; // rax
  const struct _TlgProvider_t *v4; // rdi
  enum _TABLETMODESTATE *v5; // rdx
  int v6; // r9d
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // [rsp+30h] [rbp-9h] BYREF
  int CallbackContext; // [rsp+34h] [rbp-5h] BYREF
  int v15; // [rsp+38h] [rbp-1h] BYREF
  char pData[32]; // [rsp+40h] [rbp+7h] BYREF
  int *v17; // [rsp+60h] [rbp+27h]
  int v18; // [rsp+68h] [rbp+2Fh]
  int v19; // [rsp+6Ch] [rbp+33h]
  int *v20; // [rsp+70h] [rbp+37h]
  int v21; // [rsp+78h] [rbp+3Fh]
  int v22; // [rsp+7Ch] [rbp+43h]

  v3 = WindowManagementLogging::Instance();
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)v3 + 1);
  if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v3 + 1), 0x400000000000uLL) )
  {
    v7 = a2 - 13027;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              v12 = v11 - 1;
              if ( v12 )
              {
                if ( v12 == 1 )
                  v6 = 7;
              }
              else
              {
                v6 = 6;
              }
            }
            else
            {
              v6 = 4;
            }
          }
          else
          {
            v6 = 3;
          }
        }
        else
        {
          v6 = 2;
        }
      }
      else
      {
        v6 = 1;
      }
    }
    else
    {
      v6 = 0;
    }
    v19 = 0;
    v17 = &v13;
    v13 = v6;
    v18 = 4;
    TabletModeHelpers::QueryTabletMode(&CallbackContext, v5);
    v22 = 0;
    v15 = CallbackContext;
    v20 = &v15;
    v21 = 4;
    TlgWrite(v4, &unk_18069355F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
