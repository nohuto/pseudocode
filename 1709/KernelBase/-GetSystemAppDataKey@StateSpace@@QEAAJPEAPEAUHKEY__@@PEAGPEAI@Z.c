/*
 * XREFs of ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180050C8C
 * Callers:
 *     GetSystemAppDataKey @ 0x18004FCF0 (GetSystemAppDataKey.c)
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180050390 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180050E50 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetSystemAppDataKey(StateSpace *this, HKEY *a2, unsigned __int16 *a3, unsigned int *a4)
{
  int StructuredSystemAppDataPath; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  int v11; // eax
  HKEY v12; // rcx
  HKEY v14; // [rsp+20h] [rbp-18h] BYREF
  struct StateSpace::BucketRootPath *v15; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v15 = 0LL;
  v14 = 0LL;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &v14, &v15);
  v8 = StructuredSystemAppDataPath;
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x357,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath,
      (int)v14);
  }
  else
  {
    v9 = (unsigned int)(*((_DWORD *)v15 + 2) + 1);
    if ( a3 && (v10 = *a4, v10 >= v9) )
    {
      v11 = RtlStringCchCopyW(a3, v10, *(const unsigned __int16 **)v15);
      if ( v11 >= 0 )
      {
        *a4 = v9;
        if ( a2 )
        {
          v12 = 0LL;
          *a2 = v14;
        }
        else
        {
          v12 = v14;
        }
        v8 = 0;
        goto LABEL_8;
      }
      v8 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x363,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v11,
             (int)v14);
    }
    else
    {
      *a4 = v9;
      v8 = -2147024774;
    }
  }
  v12 = v14;
LABEL_8:
  if ( v12 )
    RegCloseKey(v12);
  return v8;
}
