/*
 * XREFs of IgnoreCharacters @ 0x1800058F4
 * Callers:
 *     LCMapStringEx @ 0x18002A9F0 (LCMapStringEx.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall IgnoreCharacters(int a1, __int64 a2, int a3, __int64 a4, int a5)
{
  int v6; // eax
  int v8; // ebx
  unsigned int v9; // r9d
  int v10; // r14d
  __int64 v11; // r12
  unsigned int v12; // esi
  __int64 v13; // r10
  __int64 v14; // rbp
  __int64 v15; // rdi
  __int16 v16; // r11
  __int64 v17; // r8
  __int16 v18; // r9
  __int16 v19; // r8
  __int64 v20; // rdx
  DWORD v22; // ecx
  LONG DestinationStringLength; // [rsp+30h] [rbp-68h] BYREF
  __int64 v24; // [rsp+38h] [rbp-60h]
  WCHAR DestinationString[8]; // [rsp+40h] [rbp-58h] BYREF

  v6 = a3;
  if ( (a1 & 0xFFFFFFF9) != 0 )
  {
    v22 = 1004;
    goto LABEL_19;
  }
  v8 = a1 & 4;
  v9 = a1 & 2;
  if ( a3 <= -1 )
    v6 = NlsStrLenW(a2) + 1;
  v10 = 0;
  v11 = v6;
  v12 = 0;
  if ( v6 <= 0 )
    return v12;
  v13 = qword_18021A518;
  v14 = 0LL;
  v15 = 0LL;
  v24 = v9;
  while ( 1 )
  {
    v16 = *(_WORD *)(a2 + 2 * v14);
    v17 = *(unsigned __int16 *)(v13
                              + 2
                              * (((unsigned __int64)(unsigned __int8)v16 >> 4)
                               + ((unsigned __int64)*(unsigned __int16 *)(v13 + 2LL * HIBYTE(v16)) >> 1)));
    v18 = *(_WORD *)(qword_18021A510 + 6LL * *(unsigned __int8 *)(v17 + v13 + (v16 & 0xF)) + 4);
    v19 = *(_WORD *)(qword_18021A510 + 6LL * *(unsigned __int8 *)((unsigned int)v17 + (v16 & 0xF) + v13));
    v20 = v24;
    if ( v24 && (v18 & 3) != 0 && v18 >= 0 || v8 && ((v19 & 0x10) != 0 || (v18 & 8) != 0) )
      goto LABEL_8;
    if ( a5 > 0 )
      break;
LABEL_16:
    ++v12;
    ++v15;
LABEL_8:
    ++v10;
    if ( ++v14 >= v11 )
      return v12;
  }
  if ( v15 < a5 )
  {
    *(_WORD *)(a4 + 2 * v15) = v16;
    if ( v20 && (v18 & 0x8002) == 0x8002 )
    {
      DestinationStringLength = 6;
      if ( RtlNormalizeString(2u, (PCWSTR)(a2 + 2LL * v10), 1, DestinationString, &DestinationStringLength) >= 0 )
        *(_WORD *)(a4 + 2 * v15) = DestinationString[0];
    }
    v13 = qword_18021A518;
    goto LABEL_16;
  }
  v22 = 122;
LABEL_19:
  SetLastError_0(v22);
  return 0LL;
}
