/*
 * XREFs of TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_ @ 0x1800529C0
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x180051DC0 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x180052864 (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x1801998C8 (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_(
        char **a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5,
        _BYTE *a6)
{
  char **v6; // r10
  char *v8; // rcx
  __int64 v9; // r14
  unsigned __int16 v10; // ax
  char *v11; // rcx
  unsigned __int64 v12; // r9
  unsigned int v13; // r8d
  char *v14; // rcx
  char v15; // di
  char *v16; // rcx
  unsigned __int8 v17; // si
  char *v18; // r13
  __int64 v19; // r15
  __int64 v20; // r14
  char *v21; // rcx
  char *v22; // rcx
  char v23; // r8
  char *v24; // rcx
  char v25; // r9
  int v26; // eax
  char v27; // al
  __int64 v28; // rdx
  unsigned __int8 v29; // al
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rdx
  int v33; // edi
  unsigned int v34; // r11d
  char *v35; // rcx
  char v36; // bl
  __int64 result; // rax
  char v38; // r9
  unsigned __int8 v39; // al
  __int64 v40; // rdx
  __int64 v41; // r8
  char v42; // [rsp+28h] [rbp-40h]
  char v43; // [rsp+29h] [rbp-3Fh]
  unsigned __int16 v44[7]; // [rsp+2Ah] [rbp-3Eh] BYREF
  __int16 v45; // [rsp+38h] [rbp-30h] BYREF

  v6 = a1;
  v8 = *a1;
  v9 = a3;
  if ( (unsigned __int64)(v6[1] - v8) < 2 )
    return 1392LL;
  v10 = *(_WORD *)v8;
  v11 = v8 + 2;
  *v6 = v11;
  if ( v10 <= 4u )
    return 1392LL;
  v12 = (unsigned __int64)&v11[v10 - 2];
  if ( v12 > (unsigned __int64)v6[1] )
    return 1392LL;
  v6[1] = (char *)v12;
  v13 = 0;
  *a2 = 0;
  do
  {
    v14 = *v6;
    if ( (char *)v12 == *v6 )
      return 1392LL;
    v15 = *v14;
    *v6 = v14 + 1;
    if ( v13 <= 0x15 )
    {
      *a2 |= (v15 & 0x7F) << (21 - v13);
      v13 += 7;
    }
  }
  while ( v15 < 0 );
  *(_QWORD *)v9 = v14 + 1;
  if ( **v6 )
  {
    v16 = v6[1];
    while ( ++*v6 != v16 )
    {
      if ( !**v6 )
        goto LABEL_13;
    }
    return 1392LL;
  }
LABEL_13:
  ++*v6;
  *(_WORD *)(a4 + 4) = -1;
  *(_BYTE *)a4 = 0;
  *(_BYTE *)(a4 + 3) = 0;
  *(_QWORD *)(v9 + 8) = 24LL;
  if ( *v6 == v6[1] )
  {
    *(_WORD *)(a4 + 1) = 0;
    *a5 = 0;
    return 0LL;
  }
  v17 = 1;
  *(_WORD *)(a4 + 1) = -32767;
  v18 = *v6;
  LOBYTE(v19) = 0;
  if ( *v6 < v6[1] )
  {
    while ( 1 )
    {
      if ( (unsigned __int8)v19 >= 0x80u || v17 >= 0x80u )
        return 1392LL;
      v20 = a4 + 6LL * v17;
      *(_WORD *)(v20 + 4) = *(_WORD *)v6 - (_WORD)v18;
      if ( **v6 )
      {
        v21 = v6[1];
        while ( ++*v6 != v21 )
        {
          if ( !**v6 )
            goto LABEL_21;
        }
        return 1392LL;
      }
LABEL_21:
      v22 = ++*v6;
      if ( v6[1] == *v6 )
        return 1392LL;
      v23 = *v22;
      v24 = v22 + 1;
      v42 = v23;
      *v6 = v24;
      if ( v23 < 0 )
      {
        if ( v6[1] == v24 )
          return 1392LL;
        v43 = *v24;
        v25 = *v24;
        *v6 = v24 + 1;
        if ( v25 < 0 )
        {
          v33 = 0;
          v34 = 0;
          do
          {
            v35 = *v6;
            if ( v6[1] == *v6 )
              return 1392LL;
            v36 = *v35;
            *v6 = v35 + 1;
            if ( v34 <= 0x15 )
            {
              v33 |= (v36 & 0x7F) << (21 - v34);
              v34 += 7;
            }
          }
          while ( v36 < 0 );
        }
      }
      else
      {
        v25 = 0;
        v43 = 0;
      }
      v26 = v23 & 0x60;
      v44[0] = 0;
      if ( v26 == 32 )
      {
        if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>((__int64)v6, v44) )
          return 1392LL;
        v23 = v42;
        if ( (v42 & 0x7F) == 0x20 )
        {
          if ( v44[0] > 0x7Fu )
            return 1392LL;
          v25 = v44[0];
          v23 = 24;
          goto LABEL_26;
        }
      }
      else
      {
        if ( v26 != 96 )
          goto LABEL_26;
        if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>((__int64)v6, &v45)
          || v45 && (unsigned int)TraceLogging::MetadataReader::Skip<unsigned short>() )
        {
          return 1392LL;
        }
        v23 = v42;
      }
      v25 = v43;
LABEL_26:
      if ( (v23 & 0x40) != 0 || (v23 & 0x1F) == 0xE )
        v27 = 2;
      else
        v27 = 1;
      *a6 += v27;
      *(_BYTE *)v20 = v19;
      v28 = a4 + 6LL * (unsigned __int8)v19;
      --*(_BYTE *)(v28 + 2);
      if ( (v23 & 0x1F) == 0x18 && (v23 & 0x60) != 0x60 && (v38 = v25 & 0x7F) != 0 )
      {
        *(_BYTE *)(v20 + 2) = v38;
        *(_BYTE *)(v20 + 1) = v17 + 1;
        v39 = *(_BYTE *)(v28 + 1);
        if ( v39 == v17 )
        {
          *(_BYTE *)(v20 + 3) = v17;
        }
        else
        {
          v40 = *(unsigned __int8 *)(a4 + 6LL * v39 + 3);
          *(_BYTE *)(v20 + 3) = v40;
          v41 = a4 + 6 * v40;
          *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(v41 + 2) + 3) = v17;
          *(_BYTE *)(v41 + 2) = v17;
        }
        LOBYTE(v19) = v17;
      }
      else
      {
        *(_BYTE *)(v20 + 1) = 0;
        v29 = *(_BYTE *)(v28 + 1);
        if ( v29 == v17 )
        {
          *(_BYTE *)(v20 + 2) = v17;
          *(_BYTE *)(v20 + 3) = v17;
        }
        else
        {
          v30 = *(unsigned __int8 *)(a4 + 6LL * v29 + 3);
          v31 = a4 + 6 * v30;
          *(_BYTE *)(v20 + 2) = *(_BYTE *)(v31 + 2);
          *(_BYTE *)(v20 + 3) = v30;
          *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(v31 + 2) + 3) = v17;
          *(_BYTE *)(v31 + 2) = v17;
        }
        for ( ; (_BYTE)v19; *(_BYTE *)(v32 + a4 + 2) = *(_BYTE *)(a4 + 6 * v19 + 1) )
        {
          v32 = 6LL * (unsigned __int8)v19;
          if ( *(_BYTE *)(v32 + a4 + 2) )
            break;
          v19 = *(unsigned __int8 *)(v32 + a4);
        }
      }
      ++v17;
      if ( *v6 >= v6[1] )
      {
        v9 = a3;
        break;
      }
    }
  }
  if ( *v6 != v6[1] )
    return 1392LL;
  *v6 = v18;
  *a5 = v17;
  *(_BYTE *)(v9 + 9) = 0x80 - *(_BYTE *)(a4 + 2);
  result = 0LL;
  *(_BYTE *)(a4 + 2) = 0;
  return result;
}
