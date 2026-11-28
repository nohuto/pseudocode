/*
 * XREFs of ??$RemoveIf@V_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_@@@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAXV_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_@@@Z @ 0x180343210
 * Callers:
 *     ?RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x180343A60 (-RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z.c)
 * Callees:
 *     _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x180343430 (_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_--operator().c)
 */

_UNKNOWN **__fastcall CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::RemoveIf<_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_>(
        __int64 a1,
        __int128 *a2)
{
  _UNKNOWN **result; // rax
  bool v3; // zf
  __int64 i; // rdi
  _UNKNOWN **v6; // r14
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v3 = *(_QWORD *)(a1 + 16) == 0LL;
  v7 = *a2;
  if ( !v3 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      result = *(_UNKNOWN ***)(a1 + 16);
      if ( LODWORD(result[3 * i]) == 1 )
      {
        v6 = &result[3 * i];
        result = (_UNKNOWN **)lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator()(&v7, v6 + 1);
        if ( (_DWORD)result )
        {
          CoTaskMemFree(v6[1]);
          result = *(_UNKNOWN ***)(a1 + 16);
          if ( LODWORD(result[3 * i]) == 1 )
          {
            LODWORD(result[3 * i]) = 2;
            ++*(_DWORD *)(a1 + 8);
            --*(_DWORD *)a1;
          }
        }
      }
    }
  }
  return result;
}
