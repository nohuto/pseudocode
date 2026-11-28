/*
 * XREFs of ValidateLocaleFile @ 0x1800AAF80
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetWindowsLocaleDataByName @ 0x18002A7F8 (GetWindowsLocaleDataByName.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 *     CheckAndGetTheString @ 0x1800AA930 (CheckAndGetTheString.c)
 *     ValidateString @ 0x1800AB5A0 (ValidateString.c)
 *     ValidateStringArray @ 0x1800AB5E0 (ValidateStringArray.c)
 */

__int64 __fastcall ValidateLocaleFile(unsigned int *a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx
  char *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rbp
  char *v15; // rsi
  unsigned int v16; // edi
  _WORD *WindowsLocaleDataByName; // rcx
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // r15
  unsigned __int16 v20; // r14
  unsigned __int16 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // rcx
  __int64 v85; // r8
  int v86; // eax
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // rcx
  __int64 v95; // r8
  unsigned __int16 v96; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v97; // [rsp+78h] [rbp+20h]

  v3 = 0;
  if ( (int)a3[1] > 0 )
    return 0LL;
  v6 = *a3;
  if ( (unsigned int)v6 < 0x19C )
    return 0LL;
  v7 = *a1;
  if ( !(_DWORD)v7 )
    return 0LL;
  if ( v7 + 68 > v6 )
    return 0LL;
  if ( (int)v7 + 68 < (unsigned int)v7 )
    return 0LL;
  v8 = (char *)a1 + v7;
  if ( ((unsigned __int8)v8 & 1) != 0 )
    return 0LL;
  v9 = *((unsigned int *)v8 + 7);
  if ( !(_DWORD)v9 )
    return 0LL;
  if ( (v9 & 1) != 0 )
    return 0LL;
  v10 = v9 + *((unsigned __int16 *)v8 + 13);
  if ( v10 > (unsigned int)v6 )
    return 0LL;
  if ( v10 < (unsigned int)v9 )
    return 0LL;
  v11 = *((unsigned int *)v8 + 9);
  if ( (unsigned int)v11 > (unsigned int)v6 || (_DWORD)v11 && ((v11 & 1) != 0 || v11 + 8 > v6) )
    return 0LL;
  v12 = *((unsigned int *)v8 + 10);
  if ( (unsigned int)v12 > (unsigned int)v6 || (_DWORD)v12 && ((v12 & 1) != 0 || v12 + 8 > v6) )
    return 0LL;
  if ( *((_DWORD *)v8 + 13) + (unsigned int)*((unsigned __int16 *)v8 + 25) > (unsigned int)v6 )
    return 0LL;
  if ( (v8[52] & 1) != 0 )
    return 0LL;
  v13 = *((unsigned int *)v8 + 14);
  if ( (unsigned int)v13 > (unsigned int)v6 )
    return 0LL;
  if ( !(_DWORD)v13 )
    return 0LL;
  v14 = (__int64)a1 + v13;
  v97 = *(_DWORD *)v8;
  if ( (((_BYTE)a1 + (_BYTE)v13) & 1) != 0 )
    return 0LL;
  v15 = (char *)a1 + v9;
  v16 = (unsigned int)(v6 - v13) >> 1;
  if ( !*(unsigned int *)((char *)a1 + v9) )
    return 0LL;
  if ( !*((_WORD *)v15 + 4) )
    return 0LL;
  if ( *((_WORD *)v15 + 4) == 127 )
    return 0LL;
  WindowsLocaleDataByName = (_WORD *)GetWindowsLocaleDataByName((__int64)a2, 0LL);
  if ( WindowsLocaleDataByName )
  {
    if ( WindowsLocaleDataByName[55] != *((_WORD *)v15 + 55)
      || WindowsLocaleDataByName[56] != *((_WORD *)v15 + 56)
      || WindowsLocaleDataByName[57] != *((_WORD *)v15 + 57)
      || WindowsLocaleDataByName[58] != *((_WORD *)v15 + 58) )
    {
      return 0LL;
    }
  }
  v18 = (unsigned __int16 *)CheckAndGetTheString(v14, *(_DWORD *)v15, v16, &v96);
  v19 = v18;
  if ( !v18 )
    return 0LL;
  if ( !*v18 )
    return 0LL;
  v20 = v96;
  if ( !v96 )
    return 0LL;
  if ( (unsigned int)NlsCompareInvariantNoCase(v18, a2, v96) )
    return 0LL;
  v21 = (unsigned __int16 *)CheckAndGetTheString(v14, *((_DWORD *)v15 + 46), v16, &v96);
  if ( !v21 || v96 == v20 && !(unsigned int)NlsCompareInvariantNoCase(v19, v21, v20) )
    return 0LL;
  if ( !(unsigned int)ValidateString(v14, *((unsigned int *)v15 + 9), v16)
    || !(unsigned int)ValidateString(v22, *((unsigned int *)v15 + 10), v23)
    || !(unsigned int)ValidateString(v24, *((unsigned int *)v15 + 11), v25)
    || !(unsigned int)ValidateString(v26, *((unsigned int *)v15 + 12), v27)
    || !(unsigned int)ValidateString(v28, *((unsigned int *)v15 + 13), v29)
    || !(unsigned int)ValidateString(v30, *((unsigned int *)v15 + 14), v31)
    || !(unsigned int)ValidateString(v32, *((unsigned int *)v15 + 15), v33)
    || !(unsigned int)ValidateString(v34, *((unsigned int *)v15 + 16), v35)
    || !(unsigned int)ValidateString(v36, *((unsigned int *)v15 + 17), v37)
    || !(unsigned int)ValidateString(v38, *((unsigned int *)v15 + 18), v39)
    || !(unsigned int)ValidateString(v40, *((unsigned int *)v15 + 19), v41)
    || !(unsigned int)ValidateString(v42, *((unsigned int *)v15 + 20), v43)
    || !(unsigned int)ValidateStringArray(v44, *((unsigned int *)v15 + 21))
    || !(unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 22))
    || !(unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 23))
    || !(unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 24))
    || !(unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 25))
    || !(unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 26))
    || !(unsigned int)ValidateString(v14, *((unsigned int *)v15 + 31), v45)
    || !(unsigned int)ValidateString(v46, *((unsigned int *)v15 + 32), v47)
    || !(unsigned int)ValidateString(v48, *((unsigned int *)v15 + 33), v49)
    || !(unsigned int)ValidateString(v50, *((unsigned int *)v15 + 34), v51)
    || !(unsigned int)ValidateString(v52, *((unsigned int *)v15 + 35), v53)
    || !(unsigned int)ValidateString(v54, *((unsigned int *)v15 + 36), v55)
    || !(unsigned int)ValidateString(v56, *((unsigned int *)v15 + 37), v57)
    || !(unsigned int)ValidateString(v58, *((unsigned int *)v15 + 39), v59)
    || !(unsigned int)ValidateString(v60, *((unsigned int *)v15 + 40), v61)
    || !(unsigned int)ValidateString(v62, *((unsigned int *)v15 + 41), v63)
    || !(unsigned int)ValidateString(v64, *((unsigned int *)v15 + 42), v65)
    || !(unsigned int)ValidateString(v66, *((unsigned int *)v15 + 43), v67)
    || !(unsigned int)ValidateString(v68, *((unsigned int *)v15 + 44), v69)
    || !(unsigned int)ValidateString(v70, *((unsigned int *)v15 + 45), v71)
    || !(unsigned int)ValidateStringArray(v72, *((unsigned int *)v15 + 47))
    || !(unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 48))
    || !(unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 49))
    || !(unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 50))
    || !(unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 51))
    || !(unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 52))
    || !(unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 53))
    || !(unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 54))
    || !(unsigned int)ValidateString(v14, *((unsigned int *)v15 + 59), v73)
    || !(unsigned int)ValidateString(v74, *((unsigned int *)v15 + 60), v75)
    || !(unsigned int)ValidateString(v76, *((unsigned int *)v15 + 61), v77)
    || !(unsigned int)ValidateString(v78, *((unsigned int *)v15 + 62), v79)
    || !(unsigned int)ValidateString(v80, *((unsigned int *)v15 + 63), v81)
    || !(unsigned int)ValidateString(v82, *((unsigned int *)v15 + 64), v83) )
  {
    return 0LL;
  }
  v86 = v97 < 6
      ? ValidateString(v84, *((unsigned int *)v15 + 65), v85)
      : ValidateStringArray(v84, *((unsigned int *)v15 + 80));
  if ( !v86
    || !(unsigned int)ValidateString(v14, *((unsigned int *)v15 + 66), v16)
    || !(unsigned int)ValidateString(v88, *((unsigned int *)v15 + 67), v89)
    || !(unsigned int)ValidateString(v90, *((unsigned int *)v15 + 69), v91)
    || !(unsigned int)ValidateStringArray(v92, *((unsigned int *)v15 + 70))
    || !(unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 71))
    || !(unsigned int)ValidateString(v14, *((unsigned int *)v15 + 73), v93) )
  {
    return 0LL;
  }
  LOBYTE(v3) = (unsigned int)ValidateString(v94, *((unsigned int *)v15 + 75), v95) != 0;
  return v3;
}
