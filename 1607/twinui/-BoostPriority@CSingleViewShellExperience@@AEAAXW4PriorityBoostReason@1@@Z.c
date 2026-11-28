/*
 * XREFs of ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180110AC4
 * Callers:
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18004B2E8 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x180111F30 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800D818C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?OnPriorityBoostRequested@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F6CB0 (-OnPriorityBoostRequested@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnPriorityBoostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800FB9F0 (-OnPriorityBoostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180110A9C (-BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CSingleViewShellExperience::BoostPriority(__int64 a1, DWORD a2)
{
  CCortanaExperienceManager *v4; // rcx
  __int64 (__fastcall *v5)(CStartExperienceManager *, struct CSingleViewShellExperience *); // r8
  int v6; // eax
  char v7; // al
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v9; // r14
  struct SingleViewExperienceLogging *v10; // rax
  CCortanaExperienceManager *v11; // rcx
  __int64 (__fastcall *v12)(CStartExperienceManager *, struct CSingleViewShellExperience *); // r8
  int v13; // eax
  char v14; // al
  _TP_TIMER *ThreadpoolTimer; // rax
  _TP_TIMER *v16; // rcx
  TraceLoggingHProvider v17; // r10
  _FILETIME pftDueTime; // [rsp+30h] [rbp-59h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v22[16]; // [rsp+70h] [rbp-19h] BYREF
  _FILETIME *p_pftDueTime; // [rsp+80h] [rbp-9h]
  int v24; // [rsp+88h] [rbp-1h]
  int v25; // [rsp+8Ch] [rbp+3h]
  __int64 v26; // [rsp+90h] [rbp+7h]
  int v27; // [rsp+98h] [rbp+Fh]
  int v28; // [rsp+9Ch] [rbp+13h]
  __int64 v29; // [rsp+A0h] [rbp+17h]
  int v30; // [rsp+A8h] [rbp+1Fh]
  int v31; // [rsp+ACh] [rbp+23h]
  __int64 v32; // [rsp+B0h] [rbp+27h]
  int v33; // [rsp+B8h] [rbp+2Fh]
  int v34; // [rsp+BCh] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( a2 )
  {
    if ( a2 == 1 && !*(_BYTE *)(a1 + 164) )
    {
      v4 = *(CCortanaExperienceManager **)(a1 + 88);
      v5 = *(__int64 (__fastcall **)(CStartExperienceManager *, struct CSingleViewShellExperience *))(*(_QWORD *)v4 + 120LL);
      if ( v5 == CCortanaExperienceManager::OnPriorityBoostRequested )
      {
        v6 = CCortanaExperienceManager::OnPriorityBoostRequested(v4, (struct CSingleViewShellExperience *)a1);
      }
      else if ( v5 == CStartExperienceManager::OnPriorityBoostRequested )
      {
        v6 = CStartExperienceManager::OnPriorityBoostRequested(v4, (struct CSingleViewShellExperience *)a1);
      }
      else
      {
        v6 = (*(__int64 (__fastcall **)(CCortanaExperienceManager *, __int64))(*(_QWORD *)v4 + 120LL))(v4, a1);
      }
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4C5,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v6);
        v7 = 0;
      }
      else
      {
        v7 = 1;
      }
      *(_BYTE *)(a1 + 164) = v7;
    }
  }
  else
  {
    ++*(_DWORD *)(a1 + 168);
    if ( !*(_BYTE *)(a1 + 172) )
    {
      CSingleViewShellExperience::BoostDiskIo((CSingleViewShellExperience *)a1);
      v11 = *(CCortanaExperienceManager **)(a1 + 88);
      v12 = *(__int64 (__fastcall **)(CStartExperienceManager *, struct CSingleViewShellExperience *))(*(_QWORD *)v11 + 120LL);
      if ( v12 == CCortanaExperienceManager::OnPriorityBoostRequested )
      {
        v13 = CCortanaExperienceManager::OnPriorityBoostRequested(v11, (struct CSingleViewShellExperience *)a1);
      }
      else if ( v12 == CStartExperienceManager::OnPriorityBoostRequested )
      {
        v13 = CStartExperienceManager::OnPriorityBoostRequested(v11, (struct CSingleViewShellExperience *)a1);
      }
      else
      {
        v13 = (*(__int64 (__fastcall **)(CCortanaExperienceManager *, __int64))(*(_QWORD *)v11 + 120LL))(v11, a1);
      }
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4AE,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v13);
        v14 = 0;
      }
      else
      {
        v14 = 1;
      }
      *(_BYTE *)(a1 + 172) = v14;
    }
    if ( *(_BYTE *)(a1 + 172) )
    {
      pftDueTime = (_FILETIME)-300000000LL;
      ThreadpoolTimer = CreateThreadpoolTimer(
                          lambda_ea51e582895072c242582dad985ef308_::_lambda_invoker_cdecl_,
                          (PVOID)a1,
                          0LL);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)(a1 + 176),
        ThreadpoolTimer);
      v16 = *(_TP_TIMER **)(a1 + 176);
      if ( v16 )
        SetThreadpoolTimer(v16, &pftDueTime, 0, 0);
    }
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v9 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  v10 = SingleViewExperienceLogging::Instance();
  if ( **((_DWORD **)v10 + 1) > 5u )
  {
    LOBYTE(v10) = TlgKeywordOn(*((TraceLoggingHProvider *)v10 + 1), 0x200000000000uLL);
    if ( (_BYTE)v10 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v9);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, StringRawBuffer);
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v34 = 0;
      p_pftDueTime = &pftDueTime;
      v26 = a1 + 172;
      v29 = a1 + 168;
      v32 = a1 + 164;
      pftDueTime.dwLowDateTime = a2;
      v24 = 4;
      v27 = 1;
      v30 = 4;
      v33 = 1;
      LOBYTE(v10) = TlgWrite(v17, &unk_18068A53E, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v10;
}
