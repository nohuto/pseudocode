/*
 * XREFs of ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x18009AF58
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x18009A32C (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?ChDir@CUADBLog@@QEAAJPEBG@Z @ 0x180099EC0 (-ChDir@CUADBLog@@QEAAJPEBG@Z.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18009A0C4 (-Release@CUADBLog@@QEAAKXZ.c)
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x18009D2CC (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?RegChkVersion@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18009D350 (-RegChkVersion@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z @ 0x18025D3F8 (-SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z.c)
 */

__int64 __fastcall GetUALogger(unsigned int a1, const struct _GUID *a2, struct CUADBLog **a3)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx
  HKEY *v7; // rdi
  int v8; // ebp
  const unsigned __int16 *v9; // r8
  unsigned int v10; // r9d
  int v11; // eax
  int v12; // r14d
  int v13; // eax
  signed __int64 v14; // rax
  unsigned __int8 v16[16]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR pszSubKey[40]; // [rsp+40h] [rbp-98h] BYREF

  v3 = a1;
  v4 = 0;
  if ( !g_uempDbSvr[a1] )
  {
    v7 = (HKEY *)CUADBLog_Create();
    if ( v7 )
    {
      if ( (int)SHStringFromGUIDW(a2, pszSubKey, 39LL) < 0 )
        goto LABEL_19;
      v8 = CUADBLog::ChDir((CUADBLog *)v7, L"UserAssist");
      if ( v8 < 0 )
        goto LABEL_19;
      v11 = RegChkVersion(v7[151], pszSubKey, v9, v10);
      v12 = v11;
      if ( v11 < 0 )
        v8 = v11;
      if ( v8 < 0 )
        goto LABEL_19;
      v13 = CUADBLog::ChDir((CUADBLog *)v7, pszSubKey);
      if ( v13 < 0 )
        goto LABEL_19;
      if ( v12 == 1 )
      {
        *(_DWORD *)v16 = 5;
        v13 = CUADBLog::SetValue((CUADBLog *)v7, L"Version", 4u, v16, 4u);
      }
      if ( v13 < 0 || (int)CUADBLog::ChDir((CUADBLog *)v7, L"Count") < 0 )
      {
LABEL_19:
        CUADBLog::Release((CUADBLog *)v7);
        v7 = 0LL;
      }
      if ( v7 && _InterlockedCompareExchange64(&g_uempDbSvr[v3], (signed __int64)v7, 0LL) )
        CUADBLog::Release((CUADBLog *)v7);
    }
  }
  v14 = g_uempDbSvr[v3];
  if ( v14 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 1200));
    *a3 = (struct CUADBLog *)g_uempDbSvr[v3];
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147467259;
  }
  return v4;
}
