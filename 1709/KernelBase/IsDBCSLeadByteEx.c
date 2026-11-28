/*
 * XREFs of IsDBCSLeadByteEx @ 0x180030450
 * Callers:
 *     CharNextExA @ 0x1800AE4C0 (CharNextExA.c)
 *     CharPrevExA @ 0x1800AE500 (CharPrevExA.c)
 * Callees:
 *     GET_CP_HASH_NODE @ 0x1800304B0 (GET_CP_HASH_NODE.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

BOOL __stdcall IsDBCSLeadByteEx(UINT CodePage, BYTE TestChar)
{
  __int64 v3; // rax
  BOOL v4; // ecx
  __int64 v5; // rdx
  int v6; // edx
  UINT v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = CodePage;
  if ( CodePage >= 0xEA60 || (v3 = GET_CP_HASH_NODE(&v8), CodePage = v8, v8 >= 0xEA60) )
  {
    if ( CodePage - 65000 <= 1 )
      return 0;
LABEL_9:
    SetLastError_0(0x57u);
    return 0;
  }
  v4 = 0;
  if ( !v3 )
    goto LABEL_9;
  v5 = *(_QWORD *)(v3 + 48);
  if ( v5 )
    v6 = *(unsigned __int16 *)(v5 + 2LL * TestChar);
  else
    v6 = 0;
  LOBYTE(v4) = v6 != 0;
  return v4;
}
