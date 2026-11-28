/*
 * XREFs of ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x1800507E4
 * Callers:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180050764 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180087564 (-GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180050D80 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180050E50 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetSubfolderPath(
        StateSpace *this,
        struct StateSpace::BucketRootPath *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  unsigned __int64 v6; // rbx
  __int64 result; // rax
  int v9; // eax
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = (unsigned int)(*((_DWORD *)a2 + 2) + a4 + 1);
  if ( *a6 < v6 )
  {
    result = 2147942522LL;
LABEL_3:
    *a6 = v6;
    return result;
  }
  *a6 = 0;
  v9 = RtlStringCchCopyW(a5, v6, *(const unsigned __int16 **)a2);
  if ( v9 < 0 )
  {
    v10 = 925LL;
  }
  else
  {
    v9 = RtlStringCchCatW(a5, v6, a3);
    if ( v9 >= 0 )
    {
      result = 0LL;
      goto LABEL_3;
    }
    v10 = 928LL;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v10,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v9,
           v11);
}
