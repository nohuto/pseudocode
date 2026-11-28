/*
 * XREFs of sub_180293768 @ 0x180293768
 * Callers:
 *     sub_1802949D0 @ 0x1802949D0 (sub_1802949D0.c)
 *     sub_18042C93C @ 0x18042C93C (sub_18042C93C.c)
 *     sub_1804FBD70 @ 0x1804FBD70 (sub_1804FBD70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D4580 @ 0x1800D4580 (sub_1800D4580.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180293768(_QWORD *a1, volatile signed __int32 *a2, __int64 a3)
{
  int MatchingRestrictedErrorInfo; // edi
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 **v7; // r15
  _QWORD *i; // r14
  unsigned int v9; // eax
  volatile signed __int32 *v11[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+88h] [rbp+20h] BYREF

  v11[2] = (volatile signed __int32 *)-2LL;
  MatchingRestrictedErrorInfo = 0;
  v11[0] = 0LL;
  sub_1800D4580(v11, a2);
  v6 = v11[0];
  v7 = (volatile signed __int32 **)*((_QWORD *)v11[0] + 4);
  for ( i = (_QWORD *)*((_QWORD *)v11[0] + 2); i != *((_QWORD **)v6 + 3); ++i )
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
        v11[1] = *v7;
        v12 = 0LL;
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
    ++v7;
  }
  sub_1800D44E8(v11);
  return (unsigned int)MatchingRestrictedErrorInfo;
}
