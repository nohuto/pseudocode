/*
 * XREFs of IgnoreCharacters @ 0x1800BDA90
 * Callers:
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
 * Callees:
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall IgnoreCharacters(int a1, _WORD *a2, int a3, __int64 a4, int a5)
{
  int v6; // eax
  DWORD v8; // ecx
  int v10; // ebx
  unsigned int v11; // r9d
  int v12; // r14d
  __int64 v13; // r12
  unsigned int v14; // esi
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // r9
  __int64 v18; // rbp
  __int16 v19; // r10
  __int64 v20; // rcx
  __int16 v21; // r8
  __int64 v22; // rdx
  LONG DestinationStringLength; // [rsp+30h] [rbp-68h] BYREF
  __int64 v24; // [rsp+38h] [rbp-60h]
  WCHAR DestinationString[8]; // [rsp+40h] [rbp-58h] BYREF

  v6 = a3;
  if ( (a1 & 0xFFFFFFF9) != 0 )
  {
    v8 = 1004;
    goto LABEL_3;
  }
  v10 = a1 & 4;
  v11 = a1 & 2;
  if ( a3 <= -1 )
    v6 = NlsStrLenW(a2) + 1;
  v12 = 0;
  v13 = v6;
  v14 = 0;
  if ( v6 <= 0 )
    return v14;
  v15 = v11;
  v16 = 0LL;
  v17 = qword_180233758;
  v18 = 0LL;
  v24 = v15;
  while ( 1 )
  {
    v19 = a2[v18];
    v20 = *(unsigned __int8 *)((v19 & 0xF)
                             + (unsigned int)*(unsigned __int16 *)(v17
                                                                 + 2
                                                                 * (((unsigned __int64)(unsigned __int8)v19 >> 4)
                                                                  + ((unsigned __int64)*(unsigned __int16 *)(v17 + 2LL * HIBYTE(v19)) >> 1)))
                             + v17);
    v21 = *(_WORD *)(qword_180233750 + 6 * v20 + 4);
    v22 = v24;
    if ( v24 && (v21 & 3) != 0 && v21 >= 0
      || v10
      && ((*(_WORD *)(qword_180233750 + 6 * v20) & 0x10) != 0 || (*(_WORD *)(qword_180233750 + 6 * v20 + 4) & 8) != 0) )
    {
      goto LABEL_20;
    }
    if ( a5 > 0 )
      break;
LABEL_19:
    ++v14;
    ++v16;
LABEL_20:
    ++v12;
    if ( ++v18 >= v13 )
      return v14;
  }
  if ( v16 < a5 )
  {
    *(_WORD *)(a4 + 2 * v16) = v19;
    if ( v22 && (v21 & 0x8002) == 0x8002 )
    {
      DestinationStringLength = 6;
      if ( RtlNormalizeString(2u, &a2[v12], 1, DestinationString, &DestinationStringLength) >= 0 )
        *(_WORD *)(a4 + 2 * v16) = DestinationString[0];
    }
    v17 = qword_180233758;
    goto LABEL_19;
  }
  v8 = 122;
LABEL_3:
  SetLastError_0(v8);
  return 0LL;
}
