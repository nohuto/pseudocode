/*
 * XREFs of NtfsRepairLogGetMsg @ 0x1C01DBA94
 * Callers:
 *     NtfsRepairLogExpandMsgs @ 0x1C01DB5B0 (NtfsRepairLogExpandMsgs.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsRepairLogGetBinaryData @ 0x1C01DB8BC (NtfsRepairLogGetBinaryData.c)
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
  wchar_t *Buffer; // r15
  unsigned __int16 *v11; // rsi
  unsigned __int16 *v12; // rdx
  int result; // eax
  unsigned __int16 v14; // dx
  unsigned __int16 *v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // r14
  unsigned __int16 v20; // ax
  unsigned __int16 *v21; // r14
  unsigned __int16 *v22; // rbx
  int v23; // r8d
  const wchar_t *v24; // r10
  unsigned __int16 *v25; // rbx
  __int64 v26; // rax
  unsigned __int16 v27; // dx
  unsigned __int16 v28; // r15
  unsigned __int16 v29; // r9
  __int16 v30; // cx
  va_list v31; // r15
  int v32; // eax
  __int16 v33; // ax
  __int64 v34; // rax
  unsigned __int16 v35; // cx
  bool v36; // sf
  unsigned __int32 v37; // ebx
  __int64 v38; // r8
  ULONG v39; // esi
  unsigned int v40; // r12d
  int v41; // eax
  int v42; // ebx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-118h]
  unsigned __int16 v44; // [rsp+50h] [rbp-E8h]
  unsigned int SizeInWords; // [rsp+54h] [rbp-E4h]
  unsigned __int16 SizeInWords_6; // [rsp+5Ah] [rbp-DEh]
  unsigned __int16 v49; // [rsp+68h] [rbp-D0h]
  unsigned __int16 v50; // [rsp+6Ah] [rbp-CEh]
  const wchar_t *v51; // [rsp+70h] [rbp-C8h]
  PMESSAGE_RESOURCE_ENTRY v53; // [rsp+90h] [rbp-A8h] BYREF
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
    goto LABEL_7;
  }
  v12 = (unsigned __int16 *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
  if ( (int)v11 - *(_DWORD *)(a1 + 56) <= (unsigned int)*(unsigned __int16 *)(a1 + 48) && v11 < v12 )
  {
LABEL_7:
    if ( !v11 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x8000001A, 3027936LL);
      return -2147483622;
    }
    memset(Arguments, 0, sizeof(Arguments));
    v14 = *v11;
    v15 = v11 + 1;
    v50 = v14;
    if ( !v14 )
    {
      v16 = *v15;
      v17 = (__int64)(v15 + 1);
      result = NtfsRepairLogGetBinaryData(v17, v16, a6, a7, ReturnLength);
      *a2 = (unsigned __int16 *)(v17 + v16);
      if ( result < 0 )
        ++*(_DWORD *)(a1 + 72);
      return result;
    }
    v18 = -1LL;
    do
      ++v18;
    while ( v15[v18] );
    v19 = v18 + 1;
    v20 = *v15;
    v49 = *v15;
    v21 = &v15[v19];
    if ( *v15 )
      ++v21;
    v22 = v15;
    if ( v20 )
    {
      v23 = 2048;
      while ( 1 )
      {
        if ( *v22 == 37 )
        {
          v24 = v22;
          v51 = v22;
          v25 = v22 + 1;
          if ( *v25 )
          {
            v26 = 2LL - (_QWORD)v15;
            while ( 1 )
            {
              v27 = *v25;
              if ( *v25 == 37 )
                goto LABEL_79;
              if ( v27 > 0x69u )
              {
                if ( v27 != 111 && v27 != 115 && v27 != 117 && v27 != 120 )
                  goto LABEL_78;
              }
              else if ( v27 != 105 && v27 != 67 && v27 != 83 && v27 != 88 && (v27 <= 0x62u || v27 > 0x64u) )
              {
                goto LABEL_78;
              }
              v28 = *v21++;
              v29 = v25[1];
              v44 = v29;
              v25[1] = 0;
              if ( v27 > 0x69u )
                break;
              if ( v27 == 105 )
                goto LABEL_44;
              if ( v27 != 67 )
              {
                if ( v27 == 83 )
                  goto LABEL_59;
                if ( v27 == 88 )
                  goto LABEL_43;
                if ( v27 != 99 )
                {
                  if ( v27 != 100 )
                    goto LABEL_58;
LABEL_43:
                  v26 = 2LL - (_QWORD)v15;
LABEL_44:
                  v30 = *(v25 - 1);
                  if ( v30 != 104 )
                  {
                    if ( v30 == 73
                      || (__int64)(((unsigned __int64)v25 + v26 - 2) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
                      && v30 == 52
                      && *(v25 - 2) == 54
                      && *(v25 - 3) == 73 )
                    {
                      v31 = (va_list)a5;
                      v32 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v24, *(_QWORD *)v21);
                      v21 += 4;
                    }
                    else
                    {
                      v31 = (va_list)a5;
                      LODWORD(MessageResourceEntry) = *(_DWORD *)v21;
                      v32 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v24, MessageResourceEntry);
                      v21 += 2;
                    }
                    goto LABEL_69;
                  }
                  goto LABEL_52;
                }
              }
              if ( v27 != 99 || (v33 = *(v25 - 1), v33 != 119) && v33 != 108 )
              {
                if ( v27 != 67 || *(v25 - 1) == 104 )
                {
                  v31 = (va_list)a5;
                  LODWORD(MessageResourceEntry) = *(unsigned __int8 *)v21;
                  v32 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v24, MessageResourceEntry);
                  v21 = (unsigned __int16 *)((char *)v21 + 1);
                  goto LABEL_69;
                }
              }
LABEL_52:
              v31 = (va_list)a5;
              LODWORD(MessageResourceEntry) = *v21;
              v32 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v24, MessageResourceEntry);
              ++v21;
LABEL_69:
              v23 = v32;
LABEL_70:
              v29 = v44;
              v24 = v51;
LABEL_71:
              v35 = SizeInWords_6;
              v36 = v23 < 0;
              if ( v23 <= 0 )
                goto LABEL_75;
              if ( SizeInWords_6 >= 0xAu )
              {
                v36 = v23 < 0;
LABEL_75:
                if ( v36 )
                {
                  ++*(_DWORD *)(a1 + 64);
                  v37 = -2147483643;
                  if ( !NtfsStatusDebugFlags )
                    return v37;
                  v38 = 3028095LL;
                  goto LABEL_90;
                }
                if ( SizeInWords_6 >= 0xAu )
                {
                  v37 = -1073741811;
                  if ( !NtfsStatusDebugFlags )
                    return v37;
                  v38 = 3028104LL;
                  goto LABEL_90;
                }
                goto LABEL_77;
              }
              SizeInWords -= ++v23;
              ++SizeInWords_6;
              Arguments[v35] = v31;
              a5 = (wchar_t *)&v31[2 * v23];
LABEL_77:
              v26 = 2LL - (_QWORD)v15;
              v25[1] = v29;
LABEL_78:
              if ( !*++v25 )
                goto LABEL_79;
            }
            if ( v27 != 111 )
            {
              if ( v27 == 115 )
              {
LABEL_59:
                v23 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v24, v21);
                if ( !v23 )
                {
                  if ( SizeInWords )
                  {
                    v23 = 1;
                    *(_DWORD *)a5 = 0;
                  }
                  else
                  {
                    v23 = -1;
                  }
                }
                v34 = v28;
                v31 = (va_list)a5;
                v21 = (unsigned __int16 *)((char *)v21 + v34);
                goto LABEL_70;
              }
              if ( v27 != 117 && v27 != 120 )
              {
LABEL_58:
                v31 = (va_list)a5;
                goto LABEL_71;
              }
            }
            goto LABEL_44;
          }
LABEL_79:
          v22 = v25 - 1;
        }
        if ( !*++v22 )
        {
          Buffer = a7;
          v20 = v49;
          v14 = v50;
          break;
        }
      }
    }
    *a2 = v21;
    if ( a3 && v20 != 33 )
    {
      ++*(_DWORD *)(a1 + 64);
      v37 = 279;
      if ( !NtfsStatusDebugFlags )
        return v37;
      v38 = 3028126LL;
LABEL_90:
      NtfsStatusTraceAndDebugInternal(0LL, v37, v38);
      return v37;
    }
    v39 = v14;
    v40 = a6 >> 1;
    LODWORD(MessageResourceEntry) = v14;
    v41 = _snwprintf_s(Buffer, a6 >> 1, 0xFFFFFFFFFFFFFFFFuLL, L"%d: ", MessageResourceEntry);
    v42 = v41;
    if ( v41 <= 0 )
    {
      if ( v41 < 0 )
      {
        ++*(_DWORD *)(a1 + 64);
        v37 = -2147483643;
        if ( !NtfsStatusDebugFlags )
          return v37;
        v38 = 3028141LL;
        goto LABEL_90;
      }
    }
    else
    {
      v40 -= v41;
      Buffer += v41;
    }
    result = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, v39, &v53);
    if ( result >= 0 )
    {
      result = RtlFormatMessage((PWSTR)v53->Text, 0, 0, 0, 1u, Arguments, (PWSTR)Buffer, 2 * v40, ReturnLength);
      if ( result >= 0 )
      {
        *ReturnLength += 2 * v42;
        return result;
      }
      *ReturnLength = 0;
    }
    ++*(_DWORD *)(a1 + 64);
    return result;
  }
  result = -1073741811;
  if ( v11 == v12 )
    return -2147483622;
  return result;
}
