/*
 * XREFs of ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000F8A4
 * Callers:
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000F91C (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18000FA38 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000F91C (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18000F99C (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall Common::Security::NtGetUserSidString(
        Common::Security *this,
        void *a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  unsigned int *v7; // r9
  int v8[4]; // [rsp+20h] [rbp-78h] BYREF
  unsigned int Sid[20]; // [rsp+30h] [rbp-68h] BYREF

  v8[0] = 68;
  result = Common::Security::NtGetUserSid(this, v8, Sid, a4);
  if ( (int)result >= 0 )
    return Common::Security::NtSidToString(Sid, a2, a3, v7);
  return result;
}
