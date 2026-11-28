/*
 * XREFs of ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x1800C7E44
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x1800C4F70 (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x180072AB8 (-RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x180082C08 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?ChDir@CUADBLog@@QEAAJPEBG@Z @ 0x1800C7684 (-ChDir@CUADBLog@@QEAAJPEBG@Z.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1800C78CC (-Release@CUADBLog@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z @ 0x180197050 (-SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z.c)
 */

__int64 __fastcall GetUALogger(unsigned int a1, const struct _GUID *a2, struct CUADBLog **a3)
{
  __int64 v3; // r14
  unsigned int v4; // ebx
  CUADBLog *v7; // rax
  CUADBLog *v8; // rdi
  int v9; // esi
  const unsigned __int16 *v10; // r8
  HKEY v11; // r15
  int Version; // ebp
  int v13; // eax
  __int64 v14; // rax
  unsigned __int8 v16[16]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR pszSubKey[40]; // [rsp+40h] [rbp-98h] BYREF

  v3 = a1;
  v4 = 0;
  if ( g_uempDbSvr[a1] )
    goto LABEL_17;
  LODWORD(v7) = CUADBLog_Create();
  v8 = v7;
  if ( !v7 )
    goto LABEL_17;
  if ( (int)SHStringFromGUIDW(a2, pszSubKey, 39LL) >= 0 )
  {
    v9 = CUADBLog::ChDir(v8, L"UserAssist");
    if ( v9 >= 0 )
    {
      v11 = (HKEY)*((_QWORD *)v8 + 151);
      Version = RegGetVersion(v11, pszSubKey, v10);
      if ( Version == -2147467258 )
      {
        Version = 1;
        if ( !SHDeleteKeyW(v11, pszSubKey) )
          goto LABEL_8;
        Version = -2147467259;
      }
      if ( Version < 0 )
        v9 = Version;
LABEL_8:
      if ( v9 >= 0 )
      {
        v13 = CUADBLog::ChDir(v8, pszSubKey);
        if ( v13 >= 0 )
        {
          if ( Version == 1 )
          {
            *(_DWORD *)v16 = 5;
            v13 = CUADBLog::SetValue(v8, L"Version", 4u, v16, 4u);
          }
          if ( v13 >= 0 && (int)CUADBLog::ChDir(v8, L"Count") >= 0 )
            goto LABEL_14;
        }
      }
    }
  }
  CUADBLog::Release(v8);
  v8 = 0LL;
LABEL_14:
  if ( v8 && _InterlockedCompareExchange64(&g_uempDbSvr[v3], (signed __int64)v8, 0LL) )
    CUADBLog::Release(v8);
LABEL_17:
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
