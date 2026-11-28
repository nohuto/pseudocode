/*
 * XREFs of ?ReportFailure_Win32Msg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K1PEAD@Z @ 0x1800B6E30
 * Callers:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800B6EE0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 * Callees:
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1800B6CB0 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure_Win32Msg(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        char *a10)
{
  unsigned int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+38h] [rbp-20h]

  v10 = a8;
  if ( a8 > 0 )
    v11 = (unsigned __int16)a8 | 0x80070000;
  else
    v11 = a8;
  if ( a8 > 0 )
    v10 = (unsigned __int16)a8 | 0x80070000;
  LODWORD(v14) = v10;
  wil::details::ReportFailure_Msg(a1, a2, a3, a1, v13, a6, 1, v14, a9, a10);
  return v11;
}
