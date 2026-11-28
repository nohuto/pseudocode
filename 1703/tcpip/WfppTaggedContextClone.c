/*
 * XREFs of WfppTaggedContextClone @ 0x1C0071400
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 */

__int64 __fastcall WfppTaggedContextClone(__int64 a1, __int64 a2, int a3)
{
  char v3; // r9
  char v4; // r10
  unsigned int v5; // eax
  int v6; // eax
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 v9; // rbx

  if ( a3 == 3 )
  {
    v3 = 1;
    v4 = 0;
  }
  else
  {
    v3 = 0;
    if ( a3 == 2 )
    {
      v4 = 1;
    }
    else
    {
      v4 = 0;
      if ( a3 == 1 )
      {
        v5 = 3;
        goto LABEL_8;
      }
    }
  }
  v5 = 1;
  if ( v4 )
  {
    v5 = 2;
  }
  else if ( v3 )
  {
    v5 = 12;
  }
  else if ( a3 == 4 )
  {
    v5 = 13;
  }
  else if ( a3 == 5 )
  {
    v5 = 14;
  }
LABEL_8:
  v6 = FwppNetBufferListEventNotify(a1, a2, v5);
  if ( !v6 )
    return 0LL;
  result = WfpReportSysErrorAsNtStatus(v7, (int)"FwppNetBufferListEventNotify", v6);
  v9 = result;
  if ( result )
  {
    WfpReportError(result, (int)"WfppTaggedContextClone");
    return v9;
  }
  return result;
}
