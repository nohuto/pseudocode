/*
 * XREFs of ??_GCRawTouchProcessor@@EEAAPEAXI@Z @ 0x180064DD0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180064CE0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouchProcess.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180064090 (-RemoveAll@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@PEAX@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$s_EnumAdaptor@V_lambda_ccacb85ef3a0b5df781a871d558acd95_@@@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ccacb85ef3a0b5df781a871d558acd95_@@AEBQEAXAEAPEAUDeviceInfo@CRawTouchProcessor@@@Z @ 0x1804B0574 (--$s_EnumAdaptor@V_lambda_ccacb85ef3a0b5df781a871d558acd95_@@@-$CSimpleHashTable@PEAXPEAUDeviceI.c)
 */

CRawTouchProcessor *__fastcall CRawTouchProcessor::`scalar deleting destructor'(CRawTouchProcessor *this, char a2)
{
  int v4; // r8d
  __int64 v6; // rdi
  __int64 v7; // rax
  char v8; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &CRawTouchProcessor::`vftable'{for `CWRLObjectWithSite'};
  *((_QWORD *)this + 2) = &CRawTouchProcessor::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>,1,0>'};
  v8 = 0;
  v4 = 1;
  if ( *((_QWORD *)this + 6) )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *((_DWORD *)this + 9) )
        break;
      v7 = *((_QWORD *)this + 6);
      if ( *(_DWORD *)(v7 + 24 * v6) == 1 )
        v4 = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ccacb85ef3a0b5df781a871d558acd95_>(
               &v8,
               v7 + 8 + 24 * v6,
               v7 + 16 + 24 * v6);
      v6 = (unsigned int)(v6 + 1);
    }
    while ( v4 );
  }
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 32);
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 32);
  *((_DWORD *)this + 7) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
