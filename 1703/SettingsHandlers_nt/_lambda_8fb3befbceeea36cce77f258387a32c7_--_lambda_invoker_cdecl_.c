/*
 * XREFs of _lambda_8fb3befbceeea36cce77f258387a32c7_::_lambda_invoker_cdecl_ @ 0x18019B3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18019A988 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180281090 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 *     ?MigrateLockScreenInfo@LockTdlHelper@@SAJXZ @ 0x180282A94 (-MigrateLockScreenInfo@LockTdlHelper@@SAJXZ.c)
 */

__int64 __fastcall lambda_8fb3befbceeea36cce77f258387a32c7_::_lambda_invoker_cdecl_(char *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( !a1 )
    return 1;
  LockTdlHelper::MigrateLockScreenInfo();
  v2 = LockTdlHelper::Initialize((LockTdlHelper *)(a1 + 168));
  v3 = v2;
  if ( v2 >= 0 )
  {
    v6 = 1;
    v7 = (unsigned int *)&v6;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      (__int64)a1,
      &v7);
    return 1;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x2A,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreensingleton.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
