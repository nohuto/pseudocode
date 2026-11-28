/*
 * XREFs of ?IsActiveApp@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z @ 0x1802977B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_FindClassicWindow@CClassicWindowManager@@AEAAJPEAUHWND__@@PEAPEAUIClassicWindow@@PEA_K@Z @ 0x1800ED7B4 (-_FindClassicWindow@CClassicWindowManager@@AEAAJPEAUHWND__@@PEAPEAUIClassicWindow@@PEA_K@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall CClassicWindowManager::IsActiveApp(CClassicWindowManager *this, HWND a2)
{
  CClassicWindowManager *v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // rcx
  bool v6; // di
  unsigned __int64 v7; // rbx
  LPCRITICAL_SECTION v9; // [rsp+28h] [rbp-18h] BYREF
  int v10; // [rsp+30h] [rbp-10h]
  struct IClassicWindow *v11; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp+30h] BYREF

  v4 = (CClassicWindowManager *)((char *)this - 56);
  if ( this == (CClassicWindowManager *)56 )
    v5 = 0LL;
  else
    v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  v9 = v5;
  v10 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v5);
  v6 = 0;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease((__int64 **)&v11);
  if ( (int)CClassicWindowManager::_FindClassicWindow(v4, a2, &v11, &v12) >= 0 )
  {
    if ( v12 )
    {
      v6 = 0;
      if ( (*(unsigned __int8 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v11 + 160LL))(v11) )
      {
        v7 = *(_QWORD *)(*(__int64 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v11 + 96LL))(v11);
        v12 = v7;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v12);
        if ( v7 )
          v6 = (unsigned int)SHIsSameObject_14(v7, **((_QWORD **)this + 15)) != 0;
        Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease((__int64 **)&v12);
      }
    }
    else
    {
      v6 = 1;
    }
  }
  Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease((__int64 **)&v11);
  CThreadUseDetector::~CThreadUseDetector(&v9);
  return v6;
}
