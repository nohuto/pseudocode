/*
 * XREFs of NtfsRepairLogGetMsg @ 0x1C01ED890
 * Callers:
 *     NtfsRepairLogExpandMsgs @ 0x1C01ED3AC (NtfsRepairLogExpandMsgs.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsRepairLogGetBinaryData @ 0x1C01ED6B8 (NtfsRepairLogGetBinaryData.c)
 */

int __fastcall NtfsRepairLogGetMsg(
        __int64 a1,
        unsigned __int16 **a2,
        char a3,
        __int64 a4,
        wchar_t *a5,
        unsigned int a6,
        wchar_t *a7,
        PULONG ReturnLength)
{
  wchar_t *Buffer; // r14
  unsigned __int16 *v11; // rsi
  unsigned __int16 *v12; // rdx
  unsigned int v13; // ebx
  __int64 v14; // r8
  int result; // eax
  unsigned __int16 v16; // dx
  unsigned __int16 *v17; // rsi
  __int64 v18; // rbx
  __int64 v19; // rsi
  __int64 v20; // rax
  unsigned __int16 v21; // cx
  unsigned __int16 *v22; // r12
  unsigned __int16 *v23; // rbx
  int v24; // r8d
  const wchar_t *v25; // r10
  unsigned __int16 *v26; // rbx
  __int64 v27; // rax
  unsigned __int16 v28; // dx
  unsigned __int16 v29; // r14
  unsigned __int16 v30; // r9
  __int16 v31; // cx
  va_list v32; // r14
  int v33; // eax
  __int16 v34; // ax
  __int64 v35; // rax
  unsigned __int16 v36; // cx
  bool v37; // sf
  ULONG v38; // esi
  unsigned int v39; // r15d
  int v40; // eax
  int v41; // ebx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-118h]
  unsigned __int16 v43; // [rsp+50h] [rbp-E8h]
  unsigned int SizeInWords; // [rsp+54h] [rbp-E4h]
  unsigned __int16 SizeInWords_6; // [rsp+5Ah] [rbp-DEh]
  unsigned __int16 v48; // [rsp+68h] [rbp-D0h]
  unsigned __int16 v49; // [rsp+6Ah] [rbp-CEh]
  const wchar_t *v50; // [rsp+70h] [rbp-C8h]
  PMESSAGE_RESOURCE_ENTRY v52; // [rsp+90h] [rbp-A8h] BYREF
  va_list Arguments[10]; // [rsp+A0h] [rbp-98h] BYREF

  Buffer = a7;
  *ReturnLength = 0;
  SizeInWords_6 = 0;
  SizeInWords = 2048;
  if ( a6 >= 2 )
    *a7 = 0;
  v11 = *a2;
  if ( !*a2 )
  {
    v11 = *(unsigned __int16 **)(a1 + 56);
LABEL_7:
    if ( !v11 )
    {
      v13 = -2147483622;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v13;
      v14 = 3027969LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
      return v13;
    }
    memset(Arguments, 0, sizeof(Arguments));
    v16 = *v11;
    v17 = v11 + 1;
    v49 = v16;
    if ( !v16 )
    {
      v18 = *v17;
      v19 = (__int64)(v17 + 1);
      result = NtfsRepairLogGetBinaryData(v19, v18, a6, a7, ReturnLength);
      *a2 = (unsigned __int16 *)(v19 + v18);
      if ( result < 0 )
        ++*(_DWORD *)(a1 + 72);
      return result;
    }
    v20 = -1LL;
    do
      ++v20;
    while ( v17[v20] );
    v21 = *v17;
    v48 = *v17;
    v22 = &v17[v20 + 1];
    if ( *v17 )
      v22 = &v17[v20 + 2];
    v23 = v17;
    if ( !v21 )
    {
LABEL_83:
      *a2 = v22;
      if ( a3 && v21 != 33 )
      {
        ++*(_DWORD *)(a1 + 64);
        v13 = 279;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v13;
        v14 = 3028159LL;
        goto LABEL_10;
      }
      v38 = v16;
      v39 = a6 >> 1;
      LODWORD(MessageResourceEntry) = v16;
      v40 = _snwprintf_s(Buffer, a6 >> 1, 0xFFFFFFFFFFFFFFFFuLL, L"%d: ", MessageResourceEntry);
      v41 = v40;
      if ( v40 <= 0 )
      {
        if ( v40 < 0 )
        {
          ++*(_DWORD *)(a1 + 64);
          v13 = -2147483643;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v13;
          v14 = 3028174LL;
          goto LABEL_10;
        }
      }
      else
      {
        v39 -= v40;
        Buffer += v40;
      }
      result = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, v38, &v52);
      if ( result >= 0 )
      {
        result = RtlFormatMessage((PWSTR)v52->Text, 0, 0, 0, 1u, Arguments, (PWSTR)Buffer, 2 * v39, ReturnLength);
        if ( result >= 0 )
        {
          *ReturnLength += 2 * v41;
          return result;
        }
        *ReturnLength = 0;
      }
      ++*(_DWORD *)(a1 + 64);
      return result;
    }
    v24 = 2048;
    while ( 1 )
    {
      if ( *v23 == 37 )
      {
        v25 = v23;
        v50 = v23;
        v26 = v23 + 1;
        if ( *v26 )
        {
          v27 = 2LL - (_QWORD)v17;
          while ( 1 )
          {
            v28 = *v26;
            if ( *v26 == 37 )
              goto LABEL_80;
            if ( v28 > 0x69u )
            {
              if ( v28 != 111 && v28 != 115 && v28 != 117 && v28 != 120 )
                goto LABEL_79;
            }
            else if ( v28 != 105 && v28 != 67 && v28 != 83 && v28 != 88 && (v28 <= 0x62u || v28 > 0x64u) )
            {
              goto LABEL_79;
            }
            v29 = *v22++;
            v30 = v26[1];
            v43 = v30;
            v26[1] = 0;
            if ( v28 > 0x69u )
              break;
            if ( v28 == 105 )
              goto LABEL_45;
            if ( v28 != 67 )
            {
              if ( v28 == 83 )
                goto LABEL_60;
              if ( v28 == 88 )
                goto LABEL_44;
              if ( v28 != 99 )
              {
                if ( v28 != 100 )
                  goto LABEL_59;
LABEL_44:
                v27 = 2LL - (_QWORD)v17;
LABEL_45:
                v31 = *(v26 - 1);
                if ( v31 != 104 )
                {
                  if ( v31 == 73
                    || (__int64)(((unsigned __int64)v26 + v27 - 2) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
                    && v31 == 52
                    && *(v26 - 2) == 54
                    && *(v26 - 3) == 73 )
                  {
                    v32 = (va_list)a5;
                    v33 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v25, *(_QWORD *)v22);
                    v22 += 4;
                  }
                  else
                  {
                    v32 = (va_list)a5;
                    LODWORD(MessageResourceEntry) = *(_DWORD *)v22;
                    v33 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v25, MessageResourceEntry);
                    v22 += 2;
                  }
                  goto LABEL_70;
                }
                goto LABEL_53;
              }
            }
            if ( v28 != 99 || (v34 = *(v26 - 1), v34 != 119) && v34 != 108 )
            {
              if ( v28 != 67 || *(v26 - 1) == 104 )
              {
                v32 = (va_list)a5;
                LODWORD(MessageResourceEntry) = *(unsigned __int8 *)v22;
                v33 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v25, MessageResourceEntry);
                v22 = (unsigned __int16 *)((char *)v22 + 1);
                goto LABEL_70;
              }
            }
LABEL_53:
            v32 = (va_list)a5;
            LODWORD(MessageResourceEntry) = *v22;
            v33 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v25, MessageResourceEntry);
            ++v22;
LABEL_70:
            v24 = v33;
LABEL_71:
            v30 = v43;
            v25 = v50;
LABEL_72:
            v36 = SizeInWords_6;
            v37 = v24 < 0;
            if ( v24 <= 0 )
              goto LABEL_76;
            if ( SizeInWords_6 >= 0xAu )
            {
              v37 = v24 < 0;
LABEL_76:
              if ( v37 )
              {
                ++*(_DWORD *)(a1 + 64);
                v13 = -2147483643;
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  return v13;
                v14 = 3028128LL;
                goto LABEL_10;
              }
              if ( SizeInWords_6 >= 0xAu )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3028137LL);
                return -1073741811;
              }
              goto LABEL_78;
            }
            SizeInWords -= ++v24;
            ++SizeInWords_6;
            Arguments[v36] = v32;
            a5 = (wchar_t *)&v32[2 * v24];
LABEL_78:
            v27 = 2LL - (_QWORD)v17;
            v26[1] = v30;
LABEL_79:
            if ( !*++v26 )
              goto LABEL_80;
          }
          if ( v28 != 111 )
          {
            if ( v28 == 115 )
            {
LABEL_60:
              v24 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v25, v22);
              if ( !v24 )
              {
                if ( SizeInWords )
                {
                  v24 = 1;
                  *(_DWORD *)a5 = 0;
                }
                else
                {
                  v24 = -1;
                }
              }
              v35 = v29;
              v32 = (va_list)a5;
              v22 = (unsigned __int16 *)((char *)v22 + v35);
              goto LABEL_71;
            }
            if ( v28 != 117 && v28 != 120 )
            {
LABEL_59:
              v32 = (va_list)a5;
              goto LABEL_72;
            }
          }
          goto LABEL_45;
        }
LABEL_80:
        v23 = v26 - 1;
      }
      if ( !*++v23 )
      {
        Buffer = a7;
        v21 = v48;
        v16 = v49;
        goto LABEL_83;
      }
    }
  }
  v12 = (unsigned __int16 *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
  if ( (int)v11 - *(_DWORD *)(a1 + 56) <= (unsigned int)*(unsigned __int16 *)(a1 + 48) && v11 < v12 )
    goto LABEL_7;
  result = -2147483622;
  if ( v11 != v12 )
    return -1073741811;
  return result;
}
