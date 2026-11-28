/*
 * XREFs of sub_18023710C @ 0x18023710C
 * Callers:
 *     sub_180244540 @ 0x180244540 (sub_180244540.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D4580 @ 0x1800D4580 (sub_1800D4580.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

__int64 __fastcall sub_18023710C(__int64 a1, volatile signed __int32 *a2, __int64 a3)
{
  int MatchingRestrictedErrorInfo; // edi
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 **v6; // r15
  _QWORD *i; // r14
  unsigned int v8; // eax
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v11[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  MatchingRestrictedErrorInfo = 0;
  v11[0] = 0LL;
  sub_1800D4580(v11, a2);
  v5 = v11[0];
  v6 = (volatile signed __int32 **)*((_QWORD *)v11[0] + 4);
  for ( i = (_QWORD *)*((_QWORD *)v11[0] + 2); i != *((_QWORD **)v5 + 3); ++i )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*i + 24LL))(*i, (unsigned int)a1, HIDWORD(a1));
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
        v13 = 0LL;
        v11[1] = v9;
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
    ++v6;
  }
  sub_1800D44E8(v11);
  return (unsigned int)MatchingRestrictedErrorInfo;
}
