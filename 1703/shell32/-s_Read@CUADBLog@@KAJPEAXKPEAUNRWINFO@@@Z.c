/*
 * XREFs of ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180084B00
 * Callers:
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180083D24 (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180083ED0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180084CE4 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180085558 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180086108 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 * Callees:
 *     ?CacheOp@CUADBLog@@IEAAJW4e_cacheop@1@PEAXKPEAUNRWINFO@@@Z @ 0x18008546C (-CacheOp@CUADBLog@@IEAAJW4e_cacheop@1@PEAXKPEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 */

__int64 __fastcall CUADBLog::s_Read(void *a1, DWORD a2, LPCWCH *a3)
{
  LPCWCH v3; // r15
  const void **v7; // rsi
  LPCWCH v8; // rbx
  __int64 v9; // rdi
  _WORD *v10; // r10
  WCHAR *v11; // r9
  int v12; // r8d
  unsigned __int16 v13; // ax
  unsigned int v14; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-10A8h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-10A0h] BYREF
  WCHAR pszValue[2088]; // [rsp+40h] [rbp-1098h] BYREF

  v3 = *a3;
  pcbData = a2;
  v7 = 0LL;
  v8 = v3 + 44;
  v9 = 2LL;
  do
  {
    if ( CompareStringOrdinal(a3[1], -1, v8 + 8, -1, 0) == 2 )
      v7 = (const void **)v8;
    v8 += 276;
    --v9;
  }
  while ( v9 );
  if ( v7
    && v7[1]
    && (*((_DWORD *)v7 + 136) || (unsigned __int64)v7[67] > GetTickCount64() - 1000)
    && *(_DWORD *)v7 <= a2 )
  {
    memcpy_0(a1, v7[1], *(unsigned int *)v7);
    return 0LL;
  }
  else
  {
    v10 = a3[1];
    v11 = pszValue;
    v12 = 2083;
    pszValue[2083] = 0;
    v13 = -1;
    do
    {
      --v12;
      if ( !v13 )
        break;
      v13 = *v10++;
      if ( (unsigned __int16)(v13 - 97) > 0x19u )
      {
        if ( (unsigned __int16)(v13 - 65) <= 0x19u )
          v13 = (v13 - 52) % -26 + ((v13 - 52) % -26 < 0 ? 0x1A : 0) + 65;
      }
      else
      {
        v13 = (v13 - 84) % -26 + ((v13 - 84) % -26 < 0 ? 0x1A : 0) + 97;
      }
      *v11++ = v13;
    }
    while ( v12 );
    v14 = -2147467259;
    if ( !SHQueryValueExW(*((HKEY *)v3 + 151), pszValue, 0LL, &pdwType, a1, &pcbData) )
      v14 = 0;
    CUADBLog::CacheOp(v3, 1LL, a1, pcbData, a3);
    return v14;
  }
}
