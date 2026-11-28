/*
 * XREFs of IgnoreCharacters @ 0x1800A8DDC
 * Callers:
 *     LCMapStringEx @ 0x1800384E0 (LCMapStringEx.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall IgnoreCharacters(int a1, _WORD *a2, int a3, __int64 a4, int a5)
{
  DWORD v8; // ecx
  int v10; // r8d
  int v11; // edx
  int v12; // ebp
  __int64 v13; // r15
  unsigned int v14; // edi
  __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // r9
  __int16 v18; // r10
  __int64 v19; // rcx
  __int16 v20; // r8
  __int64 v21; // rdx
  LONG DestinationStringLength; // [rsp+30h] [rbp-68h] BYREF
  __int64 v23; // [rsp+38h] [rbp-60h]
  __int64 v24; // [rsp+40h] [rbp-58h]
  WCHAR DestinationString[8]; // [rsp+48h] [rbp-50h] BYREF

  if ( (a1 & 0xFFFFFFF9) != 0 )
  {
    v8 = 1004;
    goto LABEL_3;
  }
  v10 = a1 & 4;
  v11 = a1 & 2;
  if ( a3 <= -1 )
    a3 = NlsStrLenW(a2) + 1;
  v12 = 0;
  v13 = a3;
  v14 = 0;
  v15 = 0LL;
  if ( a3 <= 0 )
    return v14;
  v16 = 0LL;
  v17 = qword_1801F3378;
  v23 = v11;
  v24 = v10;
  while ( 1 )
  {
    v18 = a2[v15];
    v19 = *(unsigned __int8 *)(*(unsigned __int16 *)(v17
                                                   + 2
                                                   * (((unsigned __int64)(unsigned __int8)v18 >> 4)
                                                    + ((unsigned __int64)*(unsigned __int16 *)(v17 + 2LL * HIBYTE(v18)) >> 1)))
                             + (v18 & 0xF)
                             + v17);
    v20 = *(_WORD *)(qword_1801F3370 + 6 * v19 + 4);
    v21 = v23;
    if ( v23 && (v20 & 3) != 0 && v20 >= 0
      || v24
      && ((*(_WORD *)(qword_1801F3370 + 6 * v19) & 0x10) != 0 || (*(_WORD *)(qword_1801F3370 + 6 * v19 + 4) & 8) != 0) )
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
    if ( ++v15 >= v13 )
      return v14;
  }
  if ( v16 < a5 )
  {
    *(_WORD *)(a4 + 2 * v16) = v18;
    if ( v21 && (v20 & 0x8002) == 0x8002 )
    {
      DestinationStringLength = 6;
      if ( RtlNormalizeString(2u, &a2[v12], 1, DestinationString, &DestinationStringLength) >= 0 )
        *(_WORD *)(a4 + 2 * v16) = DestinationString[0];
    }
    v17 = qword_1801F3378;
    goto LABEL_19;
  }
  v8 = 122;
LABEL_3:
  SetLastError_0(v8);
  return 0LL;
}
