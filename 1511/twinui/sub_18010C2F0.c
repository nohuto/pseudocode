/*
 * XREFs of sub_18010C2F0 @ 0x18010C2F0
 * Callers:
 *     sub_180142190 @ 0x180142190 (sub_180142190.c)
 * Callees:
 *     sub_1800A2634 @ 0x1800A2634 (sub_1800A2634.c)
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180136AB0 @ 0x180136AB0 (sub_180136AB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18010C2F0(char *CallbackContext, __int64 a2)
{
  char *v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  char *v7; // r12
  NTSTATUS v8; // eax
  __int64 v9; // r8
  int v10; // r9d
  int v12; // edx
  int v13; // r9d
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-21h] BYREF
  __int64 v15; // [rsp+68h] [rbp-9h]
  HSTRING_HEADER v16; // [rsp+70h] [rbp-1h] BYREF
  __int64 v17; // [rsp+88h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh]

  v4 = CallbackContext + 16;
  if ( !CallbackContext )
    v4 = 0LL;
  v15 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.SoftLanding", 0x2Du, 0x2Cu);
  v17 = 0LL;
  sub_1800AD4D8(&v16, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x38u, 0x37u);
  v5 = sub_1800A26B4((HSTRING *)CallbackContext + 13, (__int64)v4, a2, v17, v15);
  v6 = v5;
  v17 = 0LL;
  v15 = 0LL;
  if ( v5 < 0 )
  {
    v12 = 177;
LABEL_18:
    v13 = v5;
    goto LABEL_19;
  }
  sub_1800CA7D0((__int64 *)CallbackContext + 44);
  v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, char *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805EF420,
         &stru_1805EF430,
         CallbackContext + 352);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 181;
    goto LABEL_18;
  }
  v7 = CallbackContext + 56;
  if ( !CallbackContext )
    v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *))(**((_QWORD **)CallbackContext + 44) + 24LL))(
         *((_QWORD *)CallbackContext + 44),
         0LL,
         v7,
         CallbackContext + 348);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 183;
    goto LABEL_18;
  }
  v8 = RtlSubscribeWnfStateChangeNotification(
         (PVOID *)CallbackContext + 39,
         (WNF_STATE_NAME)0xD83063EA3BC1875LL,
         0,
         sub_18013F730,
         CallbackContext,
         0LL,
         0,
         1u);
  v6 = v8 | 0x10000000;
  if ( v8 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      392,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v6);
    v13 = v6;
    v12 = 185;
LABEL_19:
    sub_1800E45D0(
      (int)retaddr,
      v12,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v13);
    return v6;
  }
  sub_1800CE624((__int64 *)CallbackContext + 12);
  v5 = sub_180136AB0(a2, CallbackContext + 96);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 187;
    goto LABEL_18;
  }
  v15 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App", 0x28u, 0x27u);
  v5 = sub_1800A2634((__int64)(CallbackContext + 104), v15, v9, v10);
  v6 = v5;
  v15 = 0LL;
  if ( v5 < 0 )
  {
    v12 = 189;
    goto LABEL_18;
  }
  return v6;
}
