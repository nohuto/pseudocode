/*
 * XREFs of FindClosestMatchingPermitFilter @ 0x1C01504A4
 * Callers:
 *     FindPermittedPorts @ 0x1C00752BC (FindPermittedPorts.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C0075C14 (GetFilterPortRange.c)
 *     IsBlockedByDifferentSublayer @ 0x1C01506E8 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C0150834 (IsBlockedByHigherWeightFilter.c)
 *     IsIntersectingRange @ 0x1C01508F8 (IsIntersectingRange.c)
 */

__int64 __fastcall FindClosestMatchingPermitFilter(
        __int64 a1,
        __int16 a2,
        __int64 *a3,
        unsigned int a4,
        __int128 *a5,
        char *a6,
        _WORD *a7)
{
  char v7; // bl
  unsigned int v8; // edi
  __int64 *v10; // rax
  char v11; // r15
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 v14; // r9
  int v15; // r14d
  __int128 *FilterPortRange; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm2
  __int128 v19; // xmm3
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  char v22; // al
  unsigned __int16 v23; // r14
  int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned __int16 v27; // cx
  __int64 result; // rax
  int v29; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v30; // [rsp+4Ch] [rbp-BCh]
  __int64 v31; // [rsp+50h] [rbp-B8h]
  __int64 *v32; // [rsp+58h] [rbp-B0h]
  __int128 v33; // [rsp+60h] [rbp-A8h]
  __int128 v34; // [rsp+70h] [rbp-98h]
  _OWORD v35[2]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v36[2]; // [rsp+A8h] [rbp-60h] BYREF
  _OWORD v37[2]; // [rsp+C8h] [rbp-40h] BYREF
  _OWORD v38[2]; // [rsp+E8h] [rbp-20h] BYREF
  char v39[96]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v40; // [rsp+178h] [rbp+70h]
  unsigned __int16 v41; // [rsp+180h] [rbp+78h]
  int v42; // [rsp+188h] [rbp+80h]
  char v43; // [rsp+190h] [rbp+88h]

  v42 = (int)a3;
  v41 = a2;
  v40 = a1;
  v7 = 0;
  v8 = -1;
  v30 = 0;
  LODWORD(v31) = -1;
  v10 = a3;
  v43 = 0;
  v11 = 0;
  v12 = 0;
  if ( !a4 )
    goto LABEL_31;
  v32 = a3;
  while ( 1 )
  {
    v13 = *v10;
    LOWORD(v29) = 0;
    v14 = *(_QWORD *)(v13 + 24);
    v15 = *(_DWORD *)(v14 + 40);
    FilterPortRange = (__int128 *)GetFilterPortRange((__int64)v39, a1, a2, v14);
    v17 = FilterPortRange[1];
    v18 = *FilterPortRange;
    v33 = v18;
    v19 = v17;
    v34 = v17;
    v35[0] = v18;
    v20 = *a5;
    v35[1] = v17;
    v21 = a5[1];
    v36[0] = v20;
    v36[1] = v21;
    if ( (unsigned __int8)IsIntersectingRange(v36, v35) && v15 == 4098 )
    {
      v8 = v12;
      v7 = 1;
      goto LABEL_31;
    }
    if ( v15 == 4098 )
    {
      v11 = 1;
      v37[0] = v18;
      v37[1] = v19;
      v22 = IsBlockedByHigherWeightFilter(v40, v41, v42, (unsigned int)v37, v12, (__int64)&v29);
      v23 = WORD4(v33);
      if ( v22 && (WORD4(v33) > (unsigned __int16)(v29 + 1) || WORD4(v34) < (unsigned __int16)(v29 + 1)) )
        v11 = 0;
      v38[0] = v18;
      v38[1] = v19;
      if ( (unsigned __int8)IsBlockedByDifferentSublayer(v40, v41, v42, (unsigned int)v38, v12, a4, (__int64)&v29)
        && (v23 > (unsigned __int16)(v29 + 1) || WORD4(v34) < (unsigned __int16)(v29 + 1)) )
      {
        v11 = 0;
      }
      if ( v11 )
      {
        v24 = *((unsigned __int16 *)a5 + 4);
        v25 = (unsigned __int16)v24 <= v23 ? v23 - v24 : v23 - v24 + 0xFFFF;
        if ( v25 < (unsigned int)v31 )
        {
          LODWORD(v31) = v25;
          v26 = v12;
          v30 = v12;
          goto LABEL_26;
        }
      }
    }
    else if ( v15 == 4097 && !v43 )
    {
      v27 = *((_WORD *)a5 + 4);
      if ( WORD4(v33) <= v27 && WORD4(v34) >= v27 )
      {
        v43 = 1;
        *a7 = WORD4(v34) + 1;
      }
    }
    v26 = v30;
LABEL_26:
    ++v12;
    v10 = ++v32;
    if ( v12 >= a4 )
      break;
    a2 = v41;
    a1 = v40;
  }
  if ( v11 )
    v8 = v26;
LABEL_31:
  result = v8;
  *a6 = v7;
  return result;
}
