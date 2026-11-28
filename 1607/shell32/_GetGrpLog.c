/*
 * XREFs of _GetGrpLog @ 0x18009B444
 * Callers:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18009B0D8 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     ?CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x1804D1E20 (-CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z.c)
 *     ?_ForceReloadSession@@YAXPEBU_GUID@@@Z @ 0x1804D2360 (-_ForceReloadSession@@YAXPEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

struct CUADBLog * near *__fastcall GetGrpLog(_QWORD *a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdi
  unsigned int v3; // esi
  _QWORD *v5; // rdx
  __int64 v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rax

  v1 = 0LL;
  v2 = &unk_1806B88F8;
  v3 = 0;
  while ( 1 )
  {
    v5 = (_QWORD *)*(v2 - 1);
    v6 = *a1 - *v5;
    if ( *a1 == *v5 )
      v6 = a1[1] - v5[1];
    if ( !v6 && *(_BYTE *)v2 )
    {
      v7 = (_QWORD *)v2[2];
      v8 = *v7 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *v7 == *(_QWORD *)&GUID_NULL.Data1 )
        v8 = v7[1] - *(_QWORD *)GUID_NULL.Data4;
      if ( !v8 || !(unsigned int)SHWindowsPolicy(v7) )
        break;
    }
    ++v3;
    v2 += 4;
    if ( v3 >= 9 )
      return (struct CUADBLog * near *)v1;
  }
  return (&g_uempDbLog)[v3];
}
