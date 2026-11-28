/*
 * XREFs of sub_18049AB6C @ 0x18049AB6C
 * Callers:
 *     sub_180138B30 @ 0x180138B30 (sub_180138B30.c)
 * Callees:
 *     sub_1800D2084 @ 0x1800D2084 (sub_1800D2084.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_3 @ 0x1800D21CC (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_3.c)
 *     sub_1800D3434 @ 0x1800D3434 (sub_1800D3434.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 *     sub_180296CB0 @ 0x180296CB0 (sub_180296CB0.c)
 */

__int64 __fastcall sub_18049AB6C(PVOID *a1)
{
  __int64 *v2; // rax
  NTSTATUS v4; // eax
  int v5; // edx
  __int64 (__fastcall ***v6)(_QWORD, __int64); // [rsp+40h] [rbp-98h] BYREF
  _QWORD v7[14]; // [rsp+50h] [rbp-88h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+0h]

  v7[0] = off_18061E7E0;
  v7[1] = *a1;
  v7[12] = v7;
  v2 = sub_1800D2084(&v6, &stru_18061FDC0);
  sub_1800D3434((__int64 *)*a1 + 14, v2);
  if ( v6 )
    sub_18027F8C8(v6);
  _DeleteExceptionPtr((struct __ExceptionPtr *const)v7);
  if ( !*((_QWORD *)*a1 + 14) )
  {
    sub_1800E45D0(
      (int)retaddr,
      431,
      (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      -2147024882);
    return 2147942414LL;
  }
  v4 = RtlSubscribeWnfStateChangeNotification(
         (PVOID *)*a1 + 17,
         (WNF_STATE_NAME)0x41960A28A3BC0835LL,
         0,
         sub_18049B780,
         *a1,
         0LL,
         0,
         0);
  if ( v4 < 0 )
  {
    v5 = 441;
    return sub_180296CB0(
             (int)retaddr,
             v5,
             (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
             (unsigned int)v4);
  }
  v4 = RtlSubscribeWnfStateChangeNotification(
         (PVOID *)*a1 + 18,
         (WNF_STATE_NAME)0x41960A28A3BC3835LL,
         0,
         sub_18049B760,
         *a1,
         0LL,
         0,
         0);
  if ( v4 < 0 )
  {
    v5 = 451;
    return sub_180296CB0(
             (int)retaddr,
             v5,
             (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
             (unsigned int)v4);
  }
  return 0LL;
}
