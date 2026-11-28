/*
 * XREFs of ?GetPrivilegedSizeConstraintsOperations@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIPrivilegedSizeConstraintsOperations@@@WRL@Microsoft@@XZ @ 0x1800CC65C
 * Callers:
 *     ?RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ @ 0x18009E1C4 (-RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ.c)
 *     ?QuerySizeConstraintsFromApp@CWin32ApplicationView@@UEAAJXZ @ 0x18026EE30 (-QuerySizeConstraintsFromApp@CWin32ApplicationView@@UEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001D780 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Mi.c)
 *     ?GetPrivilegedSizeConstraintsOperations@CApplicationViewManager@@QEBA?AV?$ComPtr@UIPrivilegedSizeConstraintsOperations@@@WRL@Microsoft@@XZ @ 0x1800885AC (-GetPrivilegedSizeConstraintsOperations@CApplicationViewManager@@QEBA-AV-$ComPtr@UIPrivilegedSiz.c)
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ @ 0x1800CC900 (-Get@-$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA-AV-$ComPtr@VCGlobals@Applicatio.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

volatile int **__fastcall ApplicationViewManagement::CGlobals::GetPrivilegedSizeConstraintsOperations(
        volatile int **a1)
{
  __int64 v2; // rbx
  char *PrivilegedSizeConstraintsOperations; // rax
  volatile int *v4; // rdx
  volatile int *v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get(&v8);
  v2 = v8;
  if ( v8 )
  {
    PrivilegedSizeConstraintsOperations = (char *)CApplicationViewManager::GetPrivilegedSizeConstraintsOperations(
                                                    *(_QWORD *)(v8 + 40),
                                                    &v8);
    v4 = 0LL;
    if ( &v9 != PrivilegedSizeConstraintsOperations )
    {
      v4 = *(volatile int **)PrivilegedSizeConstraintsOperations;
      *(_QWORD *)PrivilegedSizeConstraintsOperations = 0LL;
    }
    v5 = *a1;
    *a1 = v4;
    if ( v5 )
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v5 + 16LL))(v5);
    v6 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v2,
      v4);
  }
  return a1;
}
