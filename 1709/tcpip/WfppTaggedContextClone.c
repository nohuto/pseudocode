/*
 * XREFs of WfppTaggedContextClone @ 0x1C0096980
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 */

__int64 __fastcall WfppTaggedContextClone(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // r8
  int v6; // eax
  __int64 v7; // rcx
  __int64 v9; // rax

  v3 = 0LL;
  if ( a3 == 1 )
  {
    v5 = 3LL;
  }
  else
  {
    v5 = 2LL;
    if ( a3 != 2 )
    {
      if ( a3 == 3 )
      {
        v5 = 12LL;
      }
      else if ( a3 == 4 )
      {
        v5 = 13LL;
      }
      else
      {
        v5 = 1LL;
        if ( a3 == 5 )
          v5 = 14LL;
      }
    }
  }
  v6 = FwppNetBufferListEventNotify(a1, a2, v5);
  if ( v6 )
  {
    v9 = WfpReportSysErrorAsNtStatus(v7, (int)"FwppNetBufferListEventNotify", v6);
    v3 = v9;
    if ( v9 )
      WfpReportError(v9, (int)"WfppTaggedContextClone");
  }
  return v3;
}
