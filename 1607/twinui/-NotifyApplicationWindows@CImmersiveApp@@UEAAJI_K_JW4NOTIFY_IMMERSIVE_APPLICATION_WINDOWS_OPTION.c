/*
 * XREFs of ?NotifyApplicationWindows@CImmersiveApp@@UEAAJI_K_JW4NOTIFY_IMMERSIVE_APPLICATION_WINDOWS_OPTION@@W4NOTIFY_IMMERSIVE_APPLICATION_WINDOWS_DELIVERY_TYPE@@@Z @ 0x1802A74F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ForEach@V_lambda_ae62b22dc7422aedd6747558e69d6d3d_@@@CImmersiveWindowCollection@CImmersiveApp@@QEAAXAEBV_lambda_ae62b22dc7422aedd6747558e69d6d3d_@@@Z @ 0x1802A4B14 (--$ForEach@V_lambda_ae62b22dc7422aedd6747558e69d6d3d_@@@CImmersiveWindowCollection@CImmersiveApp.c)
 */

__int64 __fastcall CImmersiveApp::NotifyApplicationWindows(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, int a6)
{
  unsigned int v10; // ebx
  int v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+38h] [rbp-20h]
  int v16; // [rsp+3Ch] [rbp-1Ch]
  BOOL v17; // [rsp+40h] [rbp-18h]

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v10 = 0;
  if ( *(_QWORD *)(a1 + 280) )
  {
    v12 = a2;
    v13 = a3;
    v14 = a4;
    v15 = a5;
    v17 = a6 != 0;
    v16 = a6;
    CImmersiveApp::CImmersiveWindowCollection::ForEach<_lambda_ae62b22dc7422aedd6747558e69d6d3d_>(
      a1 + 144,
      (__int64)&v12);
  }
  else
  {
    v10 = -2147019873;
  }
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return v10;
}
