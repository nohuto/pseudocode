/*
 * XREFs of ?EdpUtilQueryPolicyWorkAroundBug4153781@EdpHelpers@@YAJPEAUHWND__@@PEBG1111@Z @ 0x1805930F0
 * Callers:
 *     ?EdpUtilQueryPolicyFromDataObject@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG22@Z @ 0x180592F24 (-EdpUtilQueryPolicyFromDataObject@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG22@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_f624ee5e13ce1d64015797b4acf68dae_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_f624ee5e13ce1d64015797b4acf68dae_@@@Z @ 0x180592B34 (--$QueueTask@V_lambda_f624ee5e13ce1d64015797b4acf68dae_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall EdpHelpers::EdpUtilQueryPolicyWorkAroundBug4153781(
        EdpHelpers *this,
        HWND a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  DWORD CurrentThreadId; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v13[8]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  EdpHelpers *v15; // [rsp+80h] [rbp+18h] BYREF
  HWND v16; // [rsp+88h] [rbp+20h] BYREF
  const unsigned __int16 *v17; // [rsp+90h] [rbp+28h] BYREF
  const unsigned __int16 *v18; // [rsp+98h] [rbp+30h] BYREF

  v18 = a4;
  v17 = a3;
  v16 = a2;
  v15 = this;
  v12 = 0LL;
  if ( !a2 )
    return 0LL;
  v13[0] = &v12;
  v13[1] = &v16;
  v13[2] = &a6;
  v13[3] = &v18;
  v13[4] = &a5;
  v13[5] = &v15;
  v13[6] = &v17;
  CurrentThreadId = GetCurrentThreadId();
  v10 = Windows::Internal::ComTaskPool::QueueTask<_lambda_f624ee5e13ce1d64015797b4acf68dae_>(
          v9,
          v8,
          CurrentThreadId,
          (__int64)v13);
  v11 = v10;
  if ( v10 >= 0 )
    return (_DWORD)v17 != 1 ? 0x80070005 : 0;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x131,
    (__int64)"shell\\lib\\edphelpers.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
