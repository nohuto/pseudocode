/*
 * XREFs of IsDBCSLeadByteEx @ 0x18005D510
 * Callers:
 *     CharNextExA @ 0x1800769E0 (CharNextExA.c)
 *     CharPrevExA @ 0x18009C880 (CharPrevExA.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GET_CP_HASH_NODE @ 0x18005D574 (GET_CP_HASH_NODE.c)
 */

BOOL __stdcall IsDBCSLeadByteEx(UINT CodePage, BYTE TestChar)
{
  __int64 v4; // rax
  BOOL v5; // ecx
  __int64 v6; // rdx
  int v7; // edx
  UINT v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = CodePage;
  if ( CodePage >= 0xEA60 )
  {
    if ( CodePage - 65000 <= 1 )
      return 0;
LABEL_3:
    SetLastError_0(0x57u);
    return 0;
  }
  v4 = GET_CP_HASH_NODE(&v8);
  v5 = 0;
  if ( !v4 )
    goto LABEL_3;
  v6 = *(_QWORD *)(v4 + 48);
  if ( v6 )
    v7 = *(unsigned __int16 *)(v6 + 2LL * TestChar);
  else
    v7 = 0;
  LOBYTE(v5) = v7 != 0;
  return v5;
}
