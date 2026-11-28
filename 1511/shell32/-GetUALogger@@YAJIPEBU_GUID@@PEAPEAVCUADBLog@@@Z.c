/*
 * XREFs of ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x18008B918
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x18008BF98 (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x18008B894 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?ChDir@CUADBLog@@QEAAJPEBG@Z @ 0x18008DF34 (-ChDir@CUADBLog@@QEAAJPEBG@Z.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18008E060 (-Release@CUADBLog@@QEAAKXZ.c)
 *     ?RegChkVersion@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18008EA50 (-RegChkVersion@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z @ 0x180221C4C (-SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z.c)
 */

__int64 __fastcall GetUALogger(unsigned int a1, const struct _GUID *a2, struct CUADBLog **a3)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx
  HKEY *v7; // rax
  HKEY *v8; // rdi
  int v9; // ebp
  const unsigned __int16 *v10; // r8
  unsigned int v11; // r9d
  int v12; // eax
  int v13; // r14d
  int v14; // eax
  signed __int64 v15; // rax
  unsigned __int8 v17[16]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR pszSubKey[40]; // [rsp+40h] [rbp-98h] BYREF

  v3 = a1;
  v4 = 0;
  if ( !g_uempDbSvr[a1] )
  {
    LODWORD(v7) = CUADBLog_Create();
    v8 = v7;
    if ( v7 )
    {
      if ( (int)SHStringFromGUIDW(a2, pszSubKey, 39LL) < 0 )
        goto LABEL_19;
      v9 = CUADBLog::ChDir((CUADBLog *)v8, L"UserAssist");
      if ( v9 < 0 )
        goto LABEL_19;
      v12 = RegChkVersion(v8[151], pszSubKey, v10, v11);
      v13 = v12;
      if ( v12 < 0 )
        v9 = v12;
      if ( v9 < 0 )
        goto LABEL_19;
      v14 = CUADBLog::ChDir((CUADBLog *)v8, pszSubKey);
      if ( v14 < 0 )
        goto LABEL_19;
      if ( v13 == 1 )
      {
        *(_DWORD *)v17 = 5;
        v14 = CUADBLog::SetValue((CUADBLog *)v8, L"Version", 4u, v17, 4u);
      }
      if ( v14 < 0 || (int)CUADBLog::ChDir((CUADBLog *)v8, L"Count") < 0 )
      {
LABEL_19:
        CUADBLog::Release((CUADBLog *)v8);
        v8 = 0LL;
      }
      if ( v8 && _InterlockedCompareExchange64(&g_uempDbSvr[v3], (signed __int64)v8, 0LL) )
        CUADBLog::Release((CUADBLog *)v8);
    }
  }
  v15 = g_uempDbSvr[v3];
  if ( v15 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 1200));
    *a3 = (struct CUADBLog *)g_uempDbSvr[v3];
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147467259;
  }
  return v4;
}
