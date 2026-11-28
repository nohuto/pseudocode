/*
 * XREFs of SrpGetEnterpriseContext @ 0x1C000F104
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C00DB0A4 (EfspFileRequiresEncryption.c)
 *     EfspPostCreateGetUserInformation @ 0x1C0205D68 (EfspPostCreateGetUserInformation.c)
 * Callees:
 *     DeinitSubjectWithTokenPointer @ 0x1C000F13C (DeinitSubjectWithTokenPointer.c)
 *     GetEnterpriseContext @ 0x1C000F158 (GetEnterpriseContext.c)
 *     InitSubjectByTokenPointer @ 0x1C000F66C (InitSubjectByTokenPointer.c)
 */

__int64 __fastcall SrpGetEnterpriseContext(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int EnterpriseContext; // ebx
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF

  result = InitSubjectByTokenPointer(a1, v5);
  if ( (int)result >= 0 )
  {
    EnterpriseContext = GetEnterpriseContext(v5, a2);
    DeinitSubjectWithTokenPointer(v5);
    return EnterpriseContext;
  }
  return result;
}
