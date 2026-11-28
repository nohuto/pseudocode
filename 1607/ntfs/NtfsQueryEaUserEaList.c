/*
 * XREFs of NtfsQueryEaUserEaList @ 0x1C00AD104
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00ADBBC (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsLocateEaByName @ 0x1C00AD398 (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C00AD4BC (NtfsIsEaNameValid.c)
 */

__int64 __fastcall NtfsQueryEaUserEaList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        char a7)
{
  unsigned int v8; // ebx
  unsigned int v9; // r13d
  unsigned int v10; // r15d
  __int64 v11; // r12
  char *v12; // rsi
  void *v13; // rax
  int v14; // r14d
  unsigned __int16 v15; // cx
  unsigned int *v16; // rbx
  char *v17; // r14
  __int64 v18; // r13
  __int64 v19; // rbx
  unsigned int v20; // esi
  unsigned int v21; // r13d
  char *v22; // rcx
  char v23; // al
  void *v24; // rdx
  __int64 v25; // rax
  unsigned __int32 v26; // ebx
  __int64 v27; // r8
  char v29; // al
  unsigned int v30; // [rsp+20h] [rbp-58h]
  unsigned int v31; // [rsp+24h] [rbp-54h] BYREF
  unsigned int v32; // [rsp+28h] [rbp-50h]
  char *v33; // [rsp+30h] [rbp-48h]
  void *Buf1; // [rsp+38h] [rbp-40h]
  _DWORD *v35; // [rsp+40h] [rbp-38h]
  _STRING SourceString; // [rsp+48h] [rbp-30h] BYREF
  _STRING DestinationString; // [rsp+58h] [rbp-20h] BYREF
  unsigned __int16 v38; // [rsp+C0h] [rbp+48h]

  v8 = 0;
  v35 = 0LL;
  v9 = 0;
  v30 = 0;
  v10 = 0;
  v11 = (__int64)a6;
  v12 = (char *)(a6 + 1);
  SourceString.Length = *((unsigned __int8 *)a6 + 4);
  SourceString.MaximumLength = SourceString.Length;
  v13 = (char *)a6 + 5;
  while ( 2 )
  {
    v33 = v12;
    Buf1 = v13;
    SourceString.Buffer = (PCHAR)v13;
    RtlUpperString(&SourceString, &SourceString);
    if ( (unsigned __int8)NtfsIsEaNameValid(&SourceString) )
    {
      v14 = *(_DWORD *)v11;
      v15 = (unsigned __int8)*v12;
      v32 = *(_DWORD *)v11 + v8;
      v16 = a6;
      v38 = v15;
      while ( v16 != (unsigned int *)v11 )
      {
        if ( v15 == *((unsigned __int8 *)v16 + 4) )
        {
          if ( !memcmp(Buf1, (char *)v16 + 5, v15) )
          {
            if ( v14 )
              goto LABEL_22;
LABEL_30:
            *(_QWORD *)(a1 + 8) = v9;
            *(_DWORD *)a1 = 0;
            return a1;
          }
          v15 = v38;
        }
        v16 = (unsigned int *)((char *)v16 + *v16);
      }
      v17 = (char *)(a4 + v10 + v9);
      if ( !(unsigned __int8)NtfsLocateEaByName(a2, *(unsigned int *)(a3 + 4), &SourceString, &v31)
        || (v18 = v31,
            v19 = v31 + a2,
            EvaluateCurrentState((_DWORD **)&g_Feature_4235710778_61359073_FeatureDescriptorDetails))
        && *(unsigned __int8 *)(v19 + 5) + 9LL + v18 + (unsigned __int64)*(unsigned __int16 *)(v19 + 6) > *(unsigned int *)(a3 + 4) )
      {
        v20 = (unsigned __int8)*v12 + 9;
        v21 = v20 + v10;
        if ( v20 + v10 <= a5 )
        {
          v22 = v33;
          *(_DWORD *)v17 = 0;
          v17[4] = 0;
          v23 = *v22;
          *((_WORD *)v17 + 3) = 0;
          v24 = Buf1;
          v17[5] = v23;
          memmove(v17 + 8, v24, (unsigned __int8)*v22);
          DestinationString.Length = SourceString.Length;
          DestinationString.MaximumLength = SourceString.Length;
          DestinationString.Buffer = v17 + 8;
          RtlUpperString(&DestinationString, &DestinationString);
          v17[(unsigned __int8)*v33 + 8] = 0;
LABEL_17:
          v30 += v21;
          if ( a7 )
          {
            v9 = v30;
          }
          else
          {
            if ( v35 )
              *v35 = (_DWORD)v17 - (_DWORD)v35;
            v9 = v30;
            if ( *(_DWORD *)v11 )
            {
              v35 = v17;
              a5 -= v20 + v10;
              v10 = ((v20 + 3) & 0xFFFFFFFC) - v20;
LABEL_22:
              v8 = v32;
              v11 = (__int64)a6 + v32;
              v12 = (char *)(v11 + 4);
              SourceString.Length = *(unsigned __int8 *)(v11 + 4);
              SourceString.MaximumLength = SourceString.Length;
              v13 = (void *)(v11 + 5);
              continue;
            }
          }
          goto LABEL_30;
        }
      }
      else
      {
        v20 = *(unsigned __int16 *)(v19 + 6) + *(unsigned __int8 *)(v19 + 5) + 9;
        v21 = v20 + v10;
        if ( v20 + v10 <= a5 )
        {
          memmove(v17, (const void *)v19, v20);
          *(_DWORD *)v17 = 0;
          goto LABEL_17;
        }
      }
      v29 = NtfsStatusDebugFlags;
      v26 = -2147483643;
      *(_QWORD *)(a1 + 8) = 0LL;
      if ( !v29 )
        goto LABEL_27;
      v27 = 919491LL;
      goto LABEL_26;
    }
    break;
  }
  v25 = v8;
  v26 = -2147483629;
  *(_QWORD *)(a1 + 8) = v25;
  if ( NtfsStatusDebugFlags )
  {
    v27 = 919294LL;
LABEL_26:
    NtfsStatusTraceAndDebugInternal(0LL, v26, v27);
  }
LABEL_27:
  *(_DWORD *)a1 = v26;
  return a1;
}
