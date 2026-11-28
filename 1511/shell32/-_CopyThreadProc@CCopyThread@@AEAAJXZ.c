/*
 * XREFs of ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x1804A2C8C
 * Callers:
 *     ?s_CopyThreadProc@CCopyThread@@CAKPEAX@Z @ 0x1804A30B0 (-s_CopyThreadProc@CCopyThread@@CAKPEAX@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C4524 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C4710 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804A1880 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 */

__int64 __fastcall CCopyThread::_CopyThreadProc(CCopyThread *this)
{
  _QWORD *v2; // r14
  unsigned int v3; // ebp
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CopyFGD_CopyThread_Start);
  v2 = (_QWORD *)((char *)this + 32);
  v3 = -2147467259;
  *((_QWORD *)this + 4) = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    v3 = CMarshaledInterface::_Unmarshal(
           (CCopyThread *)((char *)this + 40),
           &GUID_0000010e_0000_0000_c000_000000000046,
           (void **)this + 4,
           1);
    if ( !v3 )
    {
      v3 = CCopyThread::DoCopy(this);
      if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v2)(
             *v2,
             &GUID_3d8b0590_f691_11d2_8ea9_006097df5bd4,
             &v5) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v5 + 56LL))(
          v5,
          v3,
          0LL,
          *((unsigned int *)this + 12));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 16LL))(*v2);
      *v2 = 0LL;
    }
  }
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CopyFGD_CopyThread_Stop);
  return v3;
}
