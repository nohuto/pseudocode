/*
 * XREFs of ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x180231DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800CA710 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x1800CAD4C (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x18022F89C (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z @ 0x180231B54 (-_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x180233120 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 */

__int64 __fastcall CCDBurn::_EraseThread(LPVOID a1)
{
  signed int DiscRecorderForDrive; // edi
  HWND Parent; // rax
  HWND v4; // rax
  struct IDiscRecorder2 *v6; // [rsp+20h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CDBurn_EraseThread_Start);
  ppv = 0LL;
  DiscRecorderForDrive = CCDBurn::_CreateDiscMaster(&ppv);
  if ( DiscRecorderForDrive >= 0 )
  {
    v6 = 0LL;
    DiscRecorderForDrive = CCDBurn::_GetDiscRecorderForDrive(
                             (struct IDiscMaster2 *)ppv,
                             (const unsigned __int16 *)a1 + 66,
                             &v6);
    if ( DiscRecorderForDrive >= 0 )
    {
      CCDBurn::_CloseBurnerView((CCDBurn *)a1);
      DiscRecorderForDrive = CCDBurn::_EraseDisc((CCDBurn *)a1, v6);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  }
  if ( !*((_DWORD *)a1 + 178) )
  {
    PSPropertyBag_WriteDWORD(*((IPropertyBag **)a1 + 86), L"HR", DiscRecorderForDrive);
    Parent = GetParent(*((HWND *)a1 + 87));
    PostMessageW(Parent, 0x470u, 0LL, 2LL);
    v4 = GetParent(*((HWND *)a1 + 87));
    PostMessageW(v4, 0x471u, 1uLL, 0LL);
  }
  CCDBurn::Release((CCDBurn *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CDBurn_EraseThread_Stop);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
  return 0LL;
}
