/*
 * XREFs of WPP_SF_ssq_guid_s @ 0x1C0048C2C
 * Callers:
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_ssq_guid_s(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const char *a5,
        char a6,
        __int64 a7,
        const char *a8)
{
  __int64 v8; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r8
  const char *v13; // r10
  const char *v14; // rcx
  bool v15; // zf
  __int64 v16; // rdx

  v8 = -1LL;
  v10 = 5LL;
  if ( a8 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a8[v11] );
    v12 = v11 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  v13 = "NULL";
  v14 = "NULL";
  if ( a8 )
    v14 = a8;
  v15 = a5 == 0LL;
  if ( a5 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a5[v16] );
    v10 = v16 + 1;
    v15 = a5 == 0LL;
  }
  if ( !v15 )
    v13 = a5;
  do
    ++v8;
  while ( aTxfshutdownrm[v8] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, const char *, __int64, char *, __int64, __int64, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
           44LL,
           "TxfShutdownRm",
           v8 + 1,
           v13,
           v10,
           &a6,
           8LL,
           a7,
           16LL,
           v14,
           v12,
           0LL);
}
