/*
 * XREFs of sub_1804C3D14 @ 0x1804C3D14
 * Callers:
 *     sub_1804C4E90 @ 0x1804C4E90 (sub_1804C4E90.c)
 *     sub_1804C5904 @ 0x1804C5904 (sub_1804C5904.c)
 *     sub_1804C6070 @ 0x1804C6070 (sub_1804C6070.c)
 *     sub_1804C62B0 @ 0x1804C62B0 (sub_1804C62B0.c)
 *     sub_1804C6450 @ 0x1804C6450 (sub_1804C6450.c)
 *     sub_1804C6DC8 @ 0x1804C6DC8 (sub_1804C6DC8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D4580 @ 0x1800D4580 (sub_1800D4580.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

__int64 __fastcall sub_1804C3D14(__int64 a1, volatile signed __int32 *a2, RTL_SRWLOCK *a3)
{
  int MatchingRestrictedErrorInfo; // edi
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 **v6; // r15
  __int64 *i; // r14
  unsigned int v8; // eax
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v11[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  MatchingRestrictedErrorInfo = 0;
  v11[0] = 0LL;
  sub_1800D4580(v11, a2);
  v5 = v11[0];
  v6 = (volatile signed __int32 **)*((_QWORD *)v11[0] + 4);
  for ( i = (__int64 *)*((_QWORD *)v11[0] + 2); i != *((__int64 **)v5 + 3); ++i )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 24LL))(*i);
    MatchingRestrictedErrorInfo = v8;
    if ( v8 == -2147417848 || v8 == -2147023174 || v8 == -1996357631 )
    {
      RoTransformError(v8, 0LL, 0LL);
      sub_1803D8D5C(a3, *i);
      MatchingRestrictedErrorInfo = 0;
    }
    if ( MatchingRestrictedErrorInfo < 0 )
    {
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v9 = *v6;
        v12 = 0LL;
        v11[1] = v9;
        sub_180008184(&v12);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo((unsigned int)MatchingRestrictedErrorInfo, &v12);
        if ( MatchingRestrictedErrorInfo >= 0 )
          MatchingRestrictedErrorInfo = RoReportFailedDelegate(*i, v12);
        sub_180008184(&v12);
        break;
      }
      RoTransformError((unsigned int)MatchingRestrictedErrorInfo, 0LL, 0LL);
      MatchingRestrictedErrorInfo = 0;
    }
    ++v6;
  }
  sub_1800D44E8(v11);
  return (unsigned int)MatchingRestrictedErrorInfo;
}
