/*
 * XREFs of ??_E?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@V_lambda_4867714d02d138bec722928908ca20ae_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180113FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007CBF0 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,_lambda_4867714d02d138bec722928908ca20ae_,2>::`vector deleting destructor'(
        _QWORD *Block,
        char a2)
{
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(Block + 2);
  *((_DWORD *)Block + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
