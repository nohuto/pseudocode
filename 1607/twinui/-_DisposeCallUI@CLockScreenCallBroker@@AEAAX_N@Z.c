/*
 * XREFs of ?_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z @ 0x18040ABC0
 * Callers:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x18040AD00 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GCMarshaledInterface@@QEAAPEAXI@Z @ 0x18040A398 (--_GCMarshaledInterface@@QEAAPEAXI@Z.c)
 */

void __fastcall CLockScreenCallBroker::_DisposeCallUI(CLockScreenCallBroker *this, char a2)
{
  __int64 *v2; // rdi
  __int64 *v4; // rax
  __int64 *v5; // rbx
  int Error; // ebp
  _TP_TIMER *ThreadpoolTimer; // rax
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 344);
  if ( *((_QWORD *)this + 43) )
  {
    if ( a2 && !*((_BYTE *)this + 240) )
    {
      GetSystemTimeAsFileTime(&pftDueTime);
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)*v2 + 48LL))(
        *v2,
        pftDueTime.dwLowDateTime + ((unsigned __int64)pftDueTime.dwHighDateTime << 32));
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 56LL))(*v2);
    v4 = (__int64 *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
      *v4 = 0LL;
    else
      v5 = 0LL;
    if ( v5 )
    {
      Error = CMarshaledInterface::Marshal(v5, (__int64)&GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926, *v2, 2);
      if ( Error >= 0 )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback, v5, 0LL);
        if ( ThreadpoolTimer )
        {
          pftDueTime.dwHighDateTime = -1;
          pftDueTime.dwLowDateTime = -300000000;
          SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0);
        }
        else
        {
          Error = ResultFromKnownLastError();
        }
        if ( Error >= 0 )
          goto LABEL_16;
      }
      CMarshaledInterface::`scalar deleting destructor'((SizeConversionViewInfo **)v5, 1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 64LL))(*v2);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  }
  *((_BYTE *)this + 240) = 0;
}
