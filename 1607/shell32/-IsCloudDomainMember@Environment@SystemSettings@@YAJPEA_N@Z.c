/*
 * XREFs of ?IsCloudDomainMember@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800271A0
 * Callers:
 *     ?ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180027050 (-ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Environment::IsCloudDomainMember(SystemSettings::Environment *this, bool *a2)
{
  int v4; // [rsp+50h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  *(_BYTE *)this = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(
         &GUID_548968f5_17f7_4751_a581_ff0f1c732995,
         0LL,
         1u,
         &GUID_291de1ae_393e_4244_885a_6233a0d7da21,
         &ppv) >= 0
    && (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 40LL))(ppv, &v4) >= 0 )
  {
    *(_BYTE *)this = v4 != 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
