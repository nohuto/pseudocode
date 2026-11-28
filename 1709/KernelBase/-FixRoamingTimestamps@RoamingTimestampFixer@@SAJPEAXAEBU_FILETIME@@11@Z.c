/*
 * XREFs of ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800CDE1C
 * Callers:
 *     _lambda_be1f2ce59612d4b1b9d0b18b1e31d2b8_::operator() @ 0x1800CC11C (_lambda_be1f2ce59612d4b1b9d0b18b1e31d2b8_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     CompareFileTime @ 0x180065F70 (CompareFileTime.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _lambda_005b23434ecc78b7a1babe0b05a4cb8f_::operator() @ 0x1800CDA38 (_lambda_005b23434ecc78b7a1babe0b05a4cb8f_--operator().c)
 *     _lambda_896d9454be5b4d82144fddfe349bd208_::operator() @ 0x1800CDB50 (_lambda_896d9454be5b4d82144fddfe349bd208_--operator().c)
 */

__int64 __fastcall RoamingTimestampFixer::FixRoamingTimestamps(
        void *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  const struct _FILETIME *v4; // rbx
  int v8; // r12d
  int v9; // eax
  int v10; // edi
  int v11; // eax
  int v12; // ebx
  unsigned __int64 v13; // r9
  void *v15; // [rsp+20h] [rbp-60h] BYREF
  const struct _FILETIME *v16; // [rsp+28h] [rbp-58h]
  _QWORD v17[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v18[4]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v19[3]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = a4;
  v16 = a4;
  if ( CompareFileTime(&StateFileTime::ReservedBegin, a2)
    && CompareFileTime(a3, &StateFileTime::ReservedEnd)
    && CompareFileTime(a2, a3) <= 0 )
  {
    v19[0] = *a2;
    v8 = 0;
    v19[1] = *a3;
    v19[2] = *v4;
    v17[0] = &v15;
    v17[1] = v19;
    while ( 1 )
    {
      v15 = a1;
      v18[0] = &v15;
      v18[1] = a2;
      v18[2] = a3;
      v18[3] = v4;
      v9 = lambda_896d9454be5b4d82144fddfe349bd208_::operator()((__int64)v18);
      v10 = v9;
      if ( v9 < 0 )
      {
        Logging::LogApiSetError(L"RoamingTimestampFixer::FixStructuredRoamingTimestamps", v9);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x68,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
          (const char *)(unsigned int)v10);
      }
      v15 = a1;
      v11 = lambda_005b23434ecc78b7a1babe0b05a4cb8f_::operator()((__int64)v17);
      v12 = v11;
      if ( v11 < 0 )
      {
        Logging::LogApiSetError(L"RoamingTimestampFixer::FixUnstructuredRoamingTimestamps", v11);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4E,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
          (const char *)(unsigned int)v12);
      }
      if ( ++v8 >= 2 )
        break;
      if ( v10 >= 0 )
      {
        if ( v12 >= 0 )
          break;
        v13 = (unsigned int)v12;
      }
      else
      {
        v13 = (unsigned int)v10;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x80,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
        (const char *)v13);
      v4 = v16;
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x83,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
    if ( v12 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x84,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)(unsigned int)v12);
  }
  else
  {
    v12 = -2147022995;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)0x8007076DLL);
  }
  return (unsigned int)v12;
}
