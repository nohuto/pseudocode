/*
 * XREFs of WfppTaggedContextClone @ 0x1C00727C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 */

__int64 __fastcall WfppTaggedContextClone(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  bool v5; // zf
  __int64 v6; // r8
  char v7; // di
  char v8; // r11
  char v9; // r10
  char v10; // r9
  int v11; // eax
  __int64 v12; // rcx
  __int64 v14; // rax

  v3 = 0LL;
  v5 = a3 == 3;
  v6 = 1LL;
  if ( v5 )
  {
    v7 = 1;
    v8 = 0;
LABEL_22:
    v9 = 0;
    goto LABEL_16;
  }
  v7 = 0;
  if ( a3 == 2 )
  {
    v8 = 1;
    goto LABEL_22;
  }
  v8 = 0;
  if ( a3 == 1 )
  {
    v9 = 1;
LABEL_16:
    v10 = 0;
    goto LABEL_6;
  }
  v9 = 0;
  if ( a3 == 4 )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    if ( a3 == 5 )
    {
      v6 = 14LL;
      goto LABEL_11;
    }
  }
LABEL_6:
  if ( v9 )
  {
    v6 = 3LL;
  }
  else if ( v8 )
  {
    v6 = 2LL;
  }
  else if ( v7 )
  {
    v6 = 12LL;
  }
  else if ( v10 )
  {
    v6 = 13LL;
  }
LABEL_11:
  v11 = FwppNetBufferListEventNotify(a1, a2, v6);
  if ( v11 )
  {
    v14 = WfpReportSysErrorAsNtStatus(v12, (int)"FwppNetBufferListEventNotify", v11);
    v3 = v14;
    if ( v14 )
      WfpReportError(v14, (int)"WfppTaggedContextClone");
  }
  return v3;
}
