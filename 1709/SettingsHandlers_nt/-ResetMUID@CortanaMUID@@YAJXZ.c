/*
 * XREFs of ?ResetMUID@CortanaMUID@@YAJXZ @ 0x1800BF120
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800BEF10 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SaveMUID@CortanaMUID@@YAJPEBG@Z @ 0x1800BF264 (-SaveMUID@CortanaMUID@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CortanaMUID::ResetMUID(CortanaMUID *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // rdx
  const unsigned __int16 *v4; // rdx
  int v5; // eax
  int Data2; // [rsp+28h] [rbp-79h]
  int Data3; // [rsp+30h] [rbp-71h]
  int v9; // [rsp+38h] [rbp-69h]
  int v10; // [rsp+40h] [rbp-61h]
  int v11; // [rsp+48h] [rbp-59h]
  int v12; // [rsp+50h] [rbp-51h]
  int v13; // [rsp+58h] [rbp-49h]
  int v14; // [rsp+60h] [rbp-41h]
  int v15; // [rsp+68h] [rbp-39h]
  int v16; // [rsp+70h] [rbp-31h]
  GUID pguid; // [rsp+88h] [rbp-19h] BYREF
  wchar_t Buffer[40]; // [rsp+98h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v1 = CoCreateGuid(&pguid);
  v2 = v1;
  if ( v1 < 0 )
  {
    v3 = 36LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v3,
      (__int64)"internal\\onecoreuapshell\\inc\\cortanamuid.h",
      (const char *)(unsigned int)v1);
    goto LABEL_8;
  }
  v16 = pguid.Data4[7];
  v15 = pguid.Data4[6];
  v14 = pguid.Data4[5];
  v13 = pguid.Data4[4];
  v12 = pguid.Data4[3];
  v11 = pguid.Data4[2];
  v10 = pguid.Data4[1];
  v9 = pguid.Data4[0];
  Data3 = pguid.Data3;
  Data2 = pguid.Data2;
  v1 = StringCchPrintfW(
         Buffer,
         38LL,
         L"MUID=%08x%04x%04x%02x%02x%02x%02x%02x%02x%02x%02x",
         pguid.Data1,
         Data2,
         Data3,
         v9,
         v10,
         v11,
         v12,
         v13,
         v14,
         v15,
         v16,
         -2LL,
         0LL);
  v2 = v1;
  if ( v1 < 0 )
  {
    v3 = 52LL;
    goto LABEL_5;
  }
  v5 = CortanaMUID::SaveMUID((CortanaMUID *)Buffer, v4);
  v2 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"internal\\onecoreuapshell\\inc\\cortanamuid.h",
      (const char *)(unsigned int)v5);
LABEL_8:
  WindowsDeleteString(0LL);
  return v2;
}
