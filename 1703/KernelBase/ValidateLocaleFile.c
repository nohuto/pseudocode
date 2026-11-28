/*
 * XREFs of ValidateLocaleFile @ 0x1800BC1C0
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     NlsCompareInvariantNoCase @ 0x1800306BC (NlsCompareInvariantNoCase.c)
 *     GetWindowsLocaleDataByName @ 0x180032080 (GetWindowsLocaleDataByName.c)
 *     CheckAndGetTheString @ 0x1800BBB1C (CheckAndGetTheString.c)
 *     ValidateString @ 0x1800BC7F4 (ValidateString.c)
 *     ValidateStringArray @ 0x1800BC82C (ValidateStringArray.c)
 */

__int64 __fastcall ValidateLocaleFile(unsigned int *a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx
  char *v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // rbp
  char *v16; // rsi
  unsigned int v17; // edi
  _WORD *WindowsLocaleDataByName; // rcx
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // r15
  unsigned __int16 v21; // r14
  unsigned __int16 *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rcx
  __int64 v86; // r8
  int v87; // eax
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // rcx
  __int64 v96; // r8
  unsigned __int16 v97; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v98; // [rsp+78h] [rbp+20h]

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
  v13 = *((_DWORD *)v8 + 13);
  if ( v13 + (unsigned int)*((unsigned __int16 *)v8 + 25) > (unsigned int)v6 )
    return 0LL;
  if ( (v13 & 1) != 0 )
    return 0LL;
  v14 = *((unsigned int *)v8 + 14);
  if ( (unsigned int)v14 > (unsigned int)v6 )
    return 0LL;
  if ( !(_DWORD)v14 )
    return 0LL;
  v15 = (__int64)a1 + v14;
  v98 = *(_DWORD *)v8;
  if ( (((_BYTE)a1 + (_BYTE)v14) & 1) != 0 )
    return 0LL;
  v16 = (char *)a1 + v9;
  v17 = (unsigned int)(v6 - v14) >> 1;
  if ( !*(unsigned int *)((char *)a1 + v9) )
    return 0LL;
  if ( !*((_WORD *)v16 + 4) )
    return 0LL;
  if ( *((_WORD *)v16 + 4) == 127 )
    return 0LL;
  WindowsLocaleDataByName = (_WORD *)GetWindowsLocaleDataByName(a2, 0LL);
  if ( WindowsLocaleDataByName )
  {
    if ( WindowsLocaleDataByName[55] != *((_WORD *)v16 + 55)
      || WindowsLocaleDataByName[56] != *((_WORD *)v16 + 56)
      || WindowsLocaleDataByName[57] != *((_WORD *)v16 + 57)
      || WindowsLocaleDataByName[58] != *((_WORD *)v16 + 58) )
    {
      return 0LL;
    }
  }
  v19 = (unsigned __int16 *)CheckAndGetTheString(v15, *(_DWORD *)v16, v17, &v97);
  v20 = v19;
  if ( !v19 )
    return 0LL;
  if ( !*v19 )
    return 0LL;
  v21 = v97;
  if ( !v97 )
    return 0LL;
  if ( (unsigned int)NlsCompareInvariantNoCase(v19, a2, v97) )
    return 0LL;
  v22 = (unsigned __int16 *)CheckAndGetTheString(v15, *((_DWORD *)v16 + 46), v17, &v97);
  if ( !v22 || v97 == v21 && !(unsigned int)NlsCompareInvariantNoCase(v20, v22, v21) )
    return 0LL;
  if ( !(unsigned int)ValidateString(v15, *((unsigned int *)v16 + 9), v17)
    || !(unsigned int)ValidateString(v23, *((unsigned int *)v16 + 10), v24)
    || !(unsigned int)ValidateString(v25, *((unsigned int *)v16 + 11), v26)
    || !(unsigned int)ValidateString(v27, *((unsigned int *)v16 + 12), v28)
    || !(unsigned int)ValidateString(v29, *((unsigned int *)v16 + 13), v30)
    || !(unsigned int)ValidateString(v31, *((unsigned int *)v16 + 14), v32)
    || !(unsigned int)ValidateString(v33, *((unsigned int *)v16 + 15), v34)
    || !(unsigned int)ValidateString(v35, *((unsigned int *)v16 + 16), v36)
    || !(unsigned int)ValidateString(v37, *((unsigned int *)v16 + 17), v38)
    || !(unsigned int)ValidateString(v39, *((unsigned int *)v16 + 18), v40)
    || !(unsigned int)ValidateString(v41, *((unsigned int *)v16 + 19), v42)
    || !(unsigned int)ValidateString(v43, *((unsigned int *)v16 + 20), v44)
    || !(unsigned int)ValidateStringArray(v45, *((unsigned int *)v16 + 21))
    || !(unsigned int)ValidateStringArray(v15, *((unsigned int *)v16 + 22))
    || !(unsigned int)ValidateStringArray(v15, *((unsigned int *)v16 + 23))
    || !(unsigned int)ValidateStringArray(v15, *((unsigned int *)v16 + 24))
    || !(unsigned int)ValidateStringArray(v15, *((unsigned int *)v16 + 25))
    || !(unsigned int)ValidateStringArray(v15, *((unsigned int *)v16 + 26))
    || !(unsigned int)ValidateString(v15, *((unsigned int *)v16 + 31), v46)
    || !(unsigned int)ValidateString(v47, *((unsigned int *)v16 + 32), v48)
    || !(unsigned int)ValidateString(v49, *((unsigned int *)v16 + 33), v50)
    || !(unsigned int)ValidateString(v51, *((unsigned int *)v16 + 34), v52)
    || !(unsigned int)ValidateString(v53, *((unsigned int *)v16 + 35), v54)
    || !(unsigned int)ValidateString(v55, *((unsigned int *)v16 + 36), v56)
    || !(unsigned int)ValidateString(v57, *((unsigned int *)v16 + 37), v58)
    || !(unsigned int)ValidateString(v59, *((unsigned int *)v16 + 39), v60)
    || !(unsigned int)ValidateString(v61, *((unsigned int *)v16 + 40), v62)
    || !(unsigned int)ValidateString(v63, *((unsigned int *)v16 + 41), v64)
    || !(unsigned int)ValidateString(v65, *((unsigned int *)v16 + 42), v66)
    || !(unsigned int)ValidateString(v67, *((unsigned int *)v16 + 43), v68)
    || !(unsigned int)ValidateString(v69, *((unsigned int *)v16 + 44), v70)
    || !(unsigned int)ValidateString(v71, *((unsigned int *)v16 + 45), v72)
    || !(unsigned int)ValidateStringArray(v73, *((unsigned int *)v16 + 47))
    || !(unsigned int)ValidateStringArray(v15, *((unsigned int *)v16 + 48))
    || !(unsigned int)ValidateStringArray(v15, *((unsigned int *)v16 + 49))
    || !(unsigned int)ValidateStringArray(v15, *((unsigned int *)v16 + 50))
    || !(unsigned int)ValidateStringArray(v15, *((unsigned int *)v16 + 51))
    || !(unsigned int)ValidateStringArray(v15, *((unsigned int *)v16 + 52))
    || !(unsigned int)ValidateStringArray(v15, *((unsigned int *)v16 + 53))
    || !(unsigned int)ValidateStringArray(v15, *((unsigned int *)v16 + 54))
    || !(unsigned int)ValidateString(v15, *((unsigned int *)v16 + 59), v74)
    || !(unsigned int)ValidateString(v75, *((unsigned int *)v16 + 60), v76)
    || !(unsigned int)ValidateString(v77, *((unsigned int *)v16 + 61), v78)
    || !(unsigned int)ValidateString(v79, *((unsigned int *)v16 + 62), v80)
    || !(unsigned int)ValidateString(v81, *((unsigned int *)v16 + 63), v82)
    || !(unsigned int)ValidateString(v83, *((unsigned int *)v16 + 64), v84) )
  {
    return 0LL;
  }
  v87 = v98 < 6
      ? ValidateString(v85, *((unsigned int *)v16 + 65), v86)
      : ValidateStringArray(v85, *((unsigned int *)v16 + 80));
  if ( !v87
    || !(unsigned int)ValidateString(v15, *((unsigned int *)v16 + 66), v17)
    || !(unsigned int)ValidateString(v89, *((unsigned int *)v16 + 67), v90)
    || !(unsigned int)ValidateString(v91, *((unsigned int *)v16 + 69), v92)
    || !(unsigned int)ValidateStringArray(v93, *((unsigned int *)v16 + 70))
    || !(unsigned int)ValidateStringArray(v15, *((unsigned int *)v16 + 71))
    || !(unsigned int)ValidateString(v15, *((unsigned int *)v16 + 73), v94) )
  {
    return 0LL;
  }
  LOBYTE(v3) = (unsigned int)ValidateString(v95, *((unsigned int *)v16 + 75), v96) != 0;
  return v3;
}
