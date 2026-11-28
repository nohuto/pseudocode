/*
 * XREFs of ?Init@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z @ 0x1802CB12C
 * Callers:
 *     ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z @ 0x1802CA7F4 (-CreateInstance@-$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x180072368 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?IsPlatformGreaterOrEqualToVista@?$CMiscHelpersT@VCEmptyType@@@@SAJPEAH@Z @ 0x1802CB6B8 (-IsPlatformGreaterOrEqualToVista@-$CMiscHelpersT@VCEmptyType@@@@SAJPEAH@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1802CBA44 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ @ 0x1802CBA94 (-Reset@-$SH@PEAXVSH_HINTERNET@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::Init(__int64 a1, __int64 a2)
{
  void *v3; // rsi
  DWORD LastError; // eax
  int IsPlatformGreaterOrEqualToVista; // eax
  unsigned int v6; // edi
  HANDLE EventW; // r15
  HANDLE v8; // rbx
  HANDLE v9; // r12
  int v10; // r13d
  bool v11; // zf
  HANDLE v13; // [rsp+30h] [rbp-30h] BYREF
  void *v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 Buffer; // [rsp+40h] [rbp-20h] BYREF
  HANDLE v16[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+48h] BYREF
  HANDLE v18; // [rsp+B0h] [rbp+50h] BYREF
  HANDLE v19; // [rsp+B8h] [rbp+58h] BYREF

  v17 = a2;
  v14 = 0LL;
  v13 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v3 = WinHttpOpen(L"Activation UX Library", 0, 0LL, 0LL, 0x10000000u);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v14);
  if ( v3 )
  {
    v14 = v3;
    Buffer = a1;
    if ( WinHttpSetOption(v3, 0x2Du, &Buffer, 8u) )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      SH<void *,SH_HANDLE>::Reset(&v13);
      if ( EventW )
      {
        v13 = EventW;
        v8 = CreateEventW(0LL, 1, 0, 0LL);
        SH<void *,SH_HANDLE>::Reset(&v19);
        if ( v8 )
        {
          v19 = v8;
          v9 = CreateEventW(0LL, 0, 0, 0LL);
          SH<void *,SH_HANDLE>::Reset(&v18);
          if ( v9 )
          {
            v18 = v9;
            IsPlatformGreaterOrEqualToVista = CMiscHelpersT<CEmptyType>::IsPlatformGreaterOrEqualToVista(&v17);
            v6 = IsPlatformGreaterOrEqualToVista;
            if ( IsPlatformGreaterOrEqualToVista < 0 )
              goto LABEL_4;
            v10 = v17;
            if ( (_DWORD)v17 )
            {
              v16[0] = EventW;
              v11 = !WinHttpSetOption(v3, 0x63u, v16, 8u);
            }
            else
            {
              v11 = (WINHTTP_STATUS_CALLBACK)((char *)WinHttpSetStatusCallback(
                                                        v3,
                                                        CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallbackStatic,
                                                        0xC00u,
                                                        0LL)
                                            + 1) == 0LL;
            }
            if ( !v11 )
            {
              *(_QWORD *)(a1 + 8) = v3;
              CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
              v6 = 0;
              v13 = 0LL;
              SH<void *,SH_HANDLE>::Reset(a1 + 96);
              *(_QWORD *)(a1 + 96) = EventW;
              v19 = 0LL;
              SH<void *,SH_HANDLE>::Reset(a1 + 104);
              *(_QWORD *)(a1 + 104) = v8;
              v18 = 0LL;
              SH<void *,SH_HANDLE>::Reset(a1 + 48);
              *(_QWORD *)(a1 + 48) = v9;
              v14 = 0LL;
              SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 112);
              *(_QWORD *)(a1 + 112) = v3;
              *(_DWORD *)(a1 + 200) = v10;
              goto LABEL_17;
            }
          }
          else
          {
            v18 = 0LL;
          }
        }
        else
        {
          v19 = 0LL;
        }
      }
      else
      {
        v13 = 0LL;
      }
    }
  }
  else
  {
    v14 = 0LL;
  }
  LastError = GetLastError();
  IsPlatformGreaterOrEqualToVista = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
  v6 = IsPlatformGreaterOrEqualToVista;
LABEL_4:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(IsPlatformGreaterOrEqualToVista);
LABEL_17:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SH<void *,SH_HANDLE>::Reset(&v18);
  SH<void *,SH_HANDLE>::Reset(&v19);
  SH<void *,SH_HANDLE>::Reset(&v13);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v14);
  return v6;
}
