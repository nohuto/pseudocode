/*
 * XREFs of sub_1800A8DD4 @ 0x1800A8DD4
 * Callers:
 *     sub_180141FF0 @ 0x180141FF0 (sub_180141FF0.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800A2608 @ 0x1800A2608 (sub_1800A2608.c)
 *     sub_1800A2634 @ 0x1800A2634 (sub_1800A2634.c)
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800A8DD4(char *CallbackContext, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r8
  int v7; // r9d
  _QWORD *v8; // r15
  UINT v9; // r13d
  int v10; // r9d
  UINT v11; // r13d
  NTSTATUS v12; // eax
  NTSTATUS v13; // eax
  __int64 v15; // rdx
  __int64 v16; // r9
  signed __int32 LastError; // eax
  ULONG ChangeStamp; // [rsp+48h] [rbp-39h] BYREF
  __int64 v19; // [rsp+50h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-29h] BYREF
  __int64 v21; // [rsp+70h] [rbp-11h]
  HSTRING_HEADER v22; // [rsp+78h] [rbp-9h] BYREF
  __int64 v23; // [rsp+90h] [rbp+Fh]
  void *retaddr; // [rsp+E0h] [rbp+5Fh]

  v19 = -2LL;
  CallbackContext[746] = (unsigned int)sub_18013CE34() != 0;
  v21 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.Cortana");
  v23 = 0LL;
  sub_1800AD4D8(&v22, (PCWSTR)L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI");
  v4 = sub_1800A26B4((HSTRING *)CallbackContext + 49, (__int64)(CallbackContext + 8), a2, v23, v21);
  v5 = v4;
  v23 = 0LL;
  v21 = 0LL;
  if ( v4 < 0 )
  {
    v15 = 809LL;
LABEL_19:
    v16 = (unsigned int)v4;
    goto LABEL_21;
  }
  v21 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Microsoft.Cortana_8wekyb3d8bbwe!CortanaUI");
  v4 = sub_1800A2634((__int64)(CallbackContext + 392), v21, v6, v7);
  v5 = v4;
  v21 = 0LL;
  if ( v4 < 0 )
  {
    v15 = 812LL;
    goto LABEL_19;
  }
  *((_DWORD *)CallbackContext + 115) = 13;
  if ( CallbackContext[746] )
  {
    *((_DWORD *)CallbackContext + 178) = 1138098176;
    *((_DWORD *)CallbackContext + 179) = 1140195328;
  }
  else
  {
    *((_DWORD *)CallbackContext + 178) = 1134559232;
    *((_DWORD *)CallbackContext + 179) = 1143209984;
  }
  v21 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"StartMode=Proactive");
  v4 = sub_1800A2608((HSTRING *)CallbackContext + 49);
  v5 = v4;
  v21 = 0LL;
  if ( v4 < 0 )
  {
    v15 = 830LL;
    goto LABEL_19;
  }
  v8 = CallbackContext + 776;
  sub_1800CA7D0(CallbackContext + 776);
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, char *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805EF420,
         &stru_1805EF430,
         CallbackContext + 776);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 838LL;
    goto LABEL_19;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *))(*(_QWORD *)*v8 + 24LL))(
         *v8,
         0LL,
         CallbackContext + 24,
         CallbackContext + 752);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 839LL;
    goto LABEL_19;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *))(*(_QWORD *)*v8 + 24LL))(
         *v8,
         26LL,
         CallbackContext + 24,
         CallbackContext + 756);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 840LL;
    goto LABEL_19;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *))(*(_QWORD *)*v8 + 24LL))(
         *v8,
         1025LL,
         CallbackContext + 24,
         CallbackContext + 760);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 841LL;
    goto LABEL_19;
  }
  v9 = RegisterWindowMessageW(L"CortanaExperienceManager.ResetActivationTimeoutPolicyMessage");
  *((_DWORD *)CallbackContext + 196) = v9;
  if ( !v9 )
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    if ( (v5 & 0x80000000) == 0 )
      return v5;
    v16 = v5;
    v15 = 843LL;
LABEL_21:
    sub_1800E45D0(retaddr, v15, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v16);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *))(*(_QWORD *)*v8 + 24LL))(
         *v8,
         v9,
         CallbackContext + 24,
         CallbackContext + 788);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 844LL;
    goto LABEL_19;
  }
  v11 = RegisterWindowMessageW(L"CortanaExperienceManager.DeferredSuspensionMessage");
  *((_DWORD *)CallbackContext + 200) = v11;
  if ( v11 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *))(*(_QWORD *)*v8 + 24LL))(
           *v8,
           v11,
           CallbackContext + 24,
           CallbackContext + 804);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v12 = RtlSubscribeWnfStateChangeNotification(
              (PVOID *)CallbackContext + 91,
              (WNF_STATE_NAME)0xF850339A3BC0875LL,
              0,
              sub_180144F50,
              CallbackContext,
              0LL,
              0,
              1u);
      v5 = v12 | 0x10000000;
      if ( v12 < 0 )
      {
        v16 = v5;
        v15 = 850LL;
      }
      else
      {
        v13 = RtlQueryWnfStateData(
                &ChangeStamp,
                (WNF_STATE_NAME)0xF850339A3BC0875LL,
                sub_180144F50,
                CallbackContext,
                0LL);
        v5 = v13 | 0x10000000;
        if ( v13 >= 0 )
          return 0LL;
        v16 = v5;
        v15 = 851LL;
      }
      goto LABEL_21;
    }
    v15 = 847LL;
    goto LABEL_19;
  }
  return sub_180047FCC(
           (int)retaddr,
           846,
           (int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
           v10);
}
