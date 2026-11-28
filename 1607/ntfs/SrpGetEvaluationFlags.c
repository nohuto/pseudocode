/*
 * XREFs of SrpGetEvaluationFlags @ 0x1C0051F88
 * Callers:
 *     EfspPostCreateGetUserInformation @ 0x1C0205D68 (EfspPostCreateGetUserInformation.c)
 * Callees:
 *     DeinitSubjectWithTokenPointer @ 0x1C000F13C (DeinitSubjectWithTokenPointer.c)
 *     QueryFlags @ 0x1C000F308 (QueryFlags.c)
 *     InitSubjectByTokenPointer @ 0x1C000F66C (InitSubjectByTokenPointer.c)
 */

__int64 __fastcall SrpGetEvaluationFlags(struct _SECURITY_SUBJECT_CONTEXT *a1, _QWORD *a2)
{
  __int64 result; // rax
  int v4; // ebx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  result = InitSubjectByTokenPointer(a1, v5);
  if ( (int)result >= 0 )
  {
    v6 = 0LL;
    if ( a2 )
    {
      *a2 = 0LL;
      v4 = QueryFlags((__int64)v5, 0LL, &v6);
      if ( v4 >= 0 )
        *a2 = v6;
    }
    else
    {
      v4 = -1073741811;
    }
    DeinitSubjectWithTokenPointer((__int64)v5);
    return (unsigned int)v4;
  }
  return result;
}
