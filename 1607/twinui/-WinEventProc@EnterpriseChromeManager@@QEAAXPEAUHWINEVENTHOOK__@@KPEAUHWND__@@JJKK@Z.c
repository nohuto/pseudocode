/*
 * XREFs of ?WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180352890
 * Callers:
 *     ?g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180352B20 (-g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall EnterpriseChromeManager::WinEventProc(
        EnterpriseChromeManager *this,
        __int64 a2,
        int a3,
        HWND a4,
        int a5)
{
  struct EnterpriseChromeManager *v7; // rsi
  _RTL_CRITICAL_SECTION *v8; // rcx
  __int64 v9; // rbx
  int v10; // edi
  int v11; // edi
  LPCRITICAL_SECTION v12; // [rsp+28h] [rbp-20h] BYREF
  int v13; // [rsp+30h] [rbp-18h]
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = a2;
  v7 = g_enterpriseChromeManager;
  if ( g_enterpriseChromeManager )
    v8 = (_RTL_CRITICAL_SECTION *)((char *)g_enterpriseChromeManager + 40);
  else
    v8 = 0LL;
  v12 = v8;
  v13 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v8);
  if ( !a5 )
  {
    v14 = 0LL;
    if ( a4 )
    {
      v9 = *((_QWORD *)v7 + 42);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v14);
      (*(void (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, a4, &v14);
    }
    v10 = a3 - 10;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 == 0x8000 )
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v7 + 43) + 40LL))(*((_QWORD *)v7 + 43), v14);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 43) + 32LL))(*((_QWORD *)v7 + 43));
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v7 + 43) + 24LL))(*((_QWORD *)v7 + 43), v14);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v14);
  }
  CThreadUseDetector::~CThreadUseDetector(&v12);
}
