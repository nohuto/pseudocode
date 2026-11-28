/*
 * XREFs of ??$ViewKeptAlive@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@QEAAX$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z @ 0x18004A8C8
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18004B620 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

char __fastcall SingleViewExperienceTelemetry::Hide::ViewKeptAlive<unsigned short const *,unsigned short const *,unsigned int,HWND__ * const &>(
        __int64 a1,
        LPCWSTR *a2,
        LPCWSTR *a3,
        __int64 a4,
        __int64 *a5)
{
  struct SingleViewExperienceLogging *v9; // rax
  __int64 v10; // rcx
  TraceLoggingHProvider v11; // r10
  __int64 v13; // [rsp+30h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v17; // [rsp+80h] [rbp-48h]
  int v18; // [rsp+88h] [rbp-40h]
  int v19; // [rsp+8Ch] [rbp-3Ch]
  __int64 *v20; // [rsp+90h] [rbp-38h]
  int v21; // [rsp+98h] [rbp-30h]
  int v22; // [rsp+9Ch] [rbp-2Ch]

  v9 = SingleViewExperienceLogging::Instance();
  if ( **((_DWORD **)v9 + 1) > 5u )
  {
    LOBYTE(v9) = TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x200000000000uLL);
    if ( (_BYTE)v9 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, *a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, *a3);
      v19 = 0;
      v22 = 0;
      v17 = a4;
      v10 = *a5;
      v20 = &v13;
      v18 = 4;
      v13 = v10;
      v21 = 8;
      LOBYTE(v9) = TlgWrite(
                     v11,
                     &unk_18068A450,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     6u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v9;
}
