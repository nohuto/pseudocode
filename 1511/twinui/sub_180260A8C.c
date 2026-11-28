/*
 * XREFs of sub_180260A8C @ 0x180260A8C
 * Callers:
 *     sub_180260A08 @ 0x180260A08 (sub_180260A08.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D4580 @ 0x1800D4580 (sub_1800D4580.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

__int64 __fastcall sub_180260A8C(_QWORD *a1, volatile signed __int32 *a2, __int64 a3)
{
  int MatchingRestrictedErrorInfo; // edi
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 **v7; // r15
  _QWORD *i; // r14
  unsigned int v9; // eax
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v12[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  MatchingRestrictedErrorInfo = 0;
  v12[0] = 0LL;
  sub_1800D4580(v12, a2);
  v6 = v12[0];
  v7 = (volatile signed __int32 **)*((_QWORD *)v12[0] + 4);
  for ( i = (_QWORD *)*((_QWORD *)v12[0] + 2); i != *((_QWORD **)v6 + 3); ++i )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*i + 24LL))(*i, *a1, a1[1]);
    MatchingRestrictedErrorInfo = v9;
    if ( v9 == -2147417848 || v9 == -2147023174 || v9 == -1996357631 )
    {
      RoTransformError(v9, 0LL, 0LL);
      sub_1803D8D5C(a3, *i);
      MatchingRestrictedErrorInfo = 0;
    }
    if ( MatchingRestrictedErrorInfo < 0 )
    {
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v10 = *v7;
        v13 = 0LL;
        v12[1] = v10;
        sub_180008184(&v13);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo((unsigned int)MatchingRestrictedErrorInfo, &v13);
        if ( MatchingRestrictedErrorInfo >= 0 )
          MatchingRestrictedErrorInfo = RoReportFailedDelegate(*i, v13);
        sub_180008184(&v13);
        break;
      }
      RoTransformError((unsigned int)MatchingRestrictedErrorInfo, 0LL, 0LL);
      MatchingRestrictedErrorInfo = 0;
    }
    ++v7;
  }
  sub_1800D44E8(v12);
  return (unsigned int)MatchingRestrictedErrorInfo;
}
