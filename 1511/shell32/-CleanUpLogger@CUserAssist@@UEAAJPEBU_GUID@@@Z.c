/*
 * XREFs of ?CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x1804CE720
 * Callers:
 *     ?UpdateLoggerState@CUserAssist@@UEAAJI@Z @ 0x1804CEAE0 (-UpdateLoggerState@CUserAssist@@UEAAJI@Z.c)
 * Callees:
 *     sub_18008B3FC @ 0x18008B3FC (sub_18008B3FC.c)
 */

__int64 __fastcall CUserAssist::CleanUpLogger(CUserAssist *this, struct _GUID *a2)
{
  struct CUADBLog * near *v2; // rax

  v2 = sub_18008B3FC(a2);
  if ( v2 )
    return CUADBLog::CleanUpLog((BOOL)v2);
  else
    return 2147500037LL;
}
