/*
 * XREFs of ?s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z @ 0x1800C7E3C
 * Callers:
 *     ?s_ThreadPoolCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1800C8890 (-s_ThreadPoolCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?s_ThreadProc@CThread@ComTaskPool@Internal@Windows@@CAKPEAX@Z @ 0x1800C88D0 (-s_ThreadProc@CThread@ComTaskPool@Internal@Windows@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1800BBE0C (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x1800C637C (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CThread::s_ExecuteThreadProc(__int64 a1)
{
  Windows::Internal::ComTaskPool::CThread *v1; // rbx
  __int64 v2; // rdi
  Windows::Internal::ComTaskPool::CThread *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach((__int64 *)&v4, a1);
  v1 = v4;
  Windows::Internal::ComTaskPool::CThread::_ThreadProc(v4);
  v2 = *((_QWORD *)v1 + 9);
  *((_QWORD *)v1 + 9) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  return v2;
}
