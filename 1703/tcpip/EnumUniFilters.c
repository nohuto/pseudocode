/*
 * XREFs of EnumUniFilters @ 0x1C005E9D4
 * Callers:
 *     BuildEnumConditions @ 0x1C005E360 (BuildEnumConditions.c)
 * Callees:
 *     GetLocalPortField @ 0x1C005EA80 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C005EAC4 (GetLocalAddressField.c)
 *     GetRemotePortField @ 0x1C005EDC4 (GetRemotePortField.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 */

__int64 __fastcall EnumUniFilters(__int64 a1, __int64 a2, __int16 a3, _WORD *a4, char a5, __int64 a6, _DWORD *a7)
{
  int NextFilter; // ebx
  unsigned __int16 v10; // di
  __int64 v11; // rdx
  __int64 v12; // r8
  int v14; // r9d
  int v15; // r8d
  __int16 v16; // ax
  _QWORD *v17; // rax
  int v18; // r8d
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  char v23; // cl
  _QWORD *v24; // rsi
  __int64 v25; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v27; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-C0h]
  _WORD v30[2]; // [rsp+50h] [rbp-B8h] BYREF
  int v31; // [rsp+54h] [rbp-B4h]
  __int64 v32; // [rsp+58h] [rbp-B0h]
  int *p_Src; // [rsp+60h] [rbp-A8h]
  int v34; // [rsp+68h] [rbp-A0h]
  int Src; // [rsp+78h] [rbp-90h] BYREF
  int v36; // [rsp+7Ch] [rbp-8Ch]
  int v37; // [rsp+80h] [rbp-88h]
  _QWORD v38[190]; // [rsp+88h] [rbp-80h]
  _QWORD v39[64]; // [rsp+678h] [rbp+570h] BYREF

  NextFilter = 0;
  v29 = a6;
  v26 = 0LL;
  LODWORD(v25) = 0;
  v10 = a1;
  if ( (unsigned int)KfdIsLayerEmpty(a1) )
    return (unsigned int)NextFilter;
  if ( v10 == 82 )
  {
    LOWORD(Src) = GetLocalAddressField(v10, v11, v12);
    LODWORD(v38[0]) = _byteswap_ulong(*(_DWORD *)a4);
    v37 = 3;
    goto LABEL_16;
  }
  if ( v10 != 84 )
  {
    if ( v10 == 85 )
      goto LABEL_12;
    if ( v10 == 86 )
    {
      LOWORD(Src) = GetLocalAddressField(v10, v11, 2LL);
      v17 = (_QWORD *)*((_QWORD *)a4 + 2);
      v36 = 0;
      v37 = 11;
      v38[0] = *v17;
      goto LABEL_17;
    }
    if ( v10 != 88 )
    {
LABEL_12:
      LOWORD(Src) = GetRemotePortField(v10, v11, 2LL);
      LOWORD(v38[0]) = __ROR2__(*a4, 8);
      v37 = v18;
LABEL_16:
      v36 = 0;
      goto LABEL_17;
    }
  }
  LOWORD(Src) = GetLocalPortField(v10, v11, 2LL);
  v36 = 0;
  v37 = v15;
  if ( a5 == (_BYTE)v14 || a5 == 58 )
    v16 = *a4;
  else
    v16 = __ROR2__(*a4, 8);
  LOWORD(v38[0]) = v16;
LABEL_17:
  v34 = -1;
  HIDWORD(v32) = v14;
  p_Src = &Src;
  v31 = 0;
  v30[0] = v10;
  NextFilter = KfdEnumLayer(v10, v30, &v26, &v25);
  if ( (unsigned int)v25 > 0x40 )
    return (unsigned int)-1073741823;
  LOWORD(v19) = 0;
  if ( NextFilter < 0 )
    goto LABEL_33;
  do
  {
    if ( !v26 )
      break;
    NextFilter = KfdGetNextFilter(&v26, &v27, &v28);
    if ( NextFilter < 0 || (unsigned __int16)v19 >= 0x40u )
    {
      if ( NextFilter == -2147483622 )
        NextFilter = 0;
    }
    else
    {
      v20 = v27;
      v21 = (unsigned __int16)v19;
      LOWORD(v19) = v19 + 1;
      v22 = 3 * v21;
      *((_WORD *)&Src + 4 * v22) = a3;
      *(&v36 + 2 * v22) = 0;
      LODWORD(v38[v22]) = 19;
      v23 = *(_BYTE *)(v20 + 44);
      v39[v21] = v28;
      LOBYTE(v38[v22]) = v23;
    }
  }
  while ( NextFilter >= 0 );
  if ( NextFilter < 0 )
    goto LABEL_30;
  if ( (_WORD)v19 )
  {
    memmove((void *)(v29 + 24LL * (unsigned int)*a7), &Src, 24LL * (unsigned __int16)v19);
    *a7 += (unsigned __int16)v19;
LABEL_30:
    if ( (_WORD)v19 )
    {
      v24 = v39;
      v19 = (unsigned __int16)v19;
      do
      {
        KfdDerefFilterContext(*v24++);
        --v19;
      }
      while ( v19 );
    }
  }
LABEL_33:
  if ( NextFilter != -2147483622 && v26 )
    KfdFreeEnumHandle();
  return (unsigned int)NextFilter;
}
