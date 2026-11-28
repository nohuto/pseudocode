/*
 * XREFs of ?IsServiceAvailable@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_QUERY_SERVICE_OPTION@@AEBU_GUID@@PEAH@Z @ 0x1802A70A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$ForEach@V_lambda_aaa55fd9163bc96635cb99e9939c4f63_@@@CImmersiveWindowCollection@CImmersiveApp@@QEAAXAEBV_lambda_aaa55fd9163bc96635cb99e9939c4f63_@@@Z @ 0x1802A4A64 (--$ForEach@V_lambda_aaa55fd9163bc96635cb99e9939c4f63_@@@CImmersiveWindowCollection@CImmersiveApp.c)
 */

__int64 __fastcall CImmersiveApp::IsServiceAvailable(__int64 a1, int a2, __int128 *a3, _DWORD *a4)
{
  __int128 v8; // xmm0
  _DWORD *v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+28h] [rbp-40h]
  __int128 v12; // [rsp+2Ch] [rbp-3Ch]

  *a4 = 0;
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v8 = *a3;
  v10 = a4;
  v11 = a2;
  v12 = v8;
  CImmersiveApp::CImmersiveWindowCollection::ForEach<_lambda_aaa55fd9163bc96635cb99e9939c4f63_>(a1 + 144, (__int64)&v10);
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return 0LL;
}
