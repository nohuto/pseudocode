/*
 * XREFs of EdppBuildExclusionsList @ 0x1C01EEEF8
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C00EE494 (EfspFileRequiresEncryption.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     EdppAddExclusionsList @ 0x1C01EEE30 (EdppAddExclusionsList.c)
 *     EdppCheckExclusionsList @ 0x1C01EF0C0 (EdppCheckExclusionsList.c)
 */

__int64 __fastcall EdppBuildExclusionsList(__int64 a1, UNICODE_STRING **a2, unsigned int *a3)
{
  unsigned int *v3; // r12
  __int64 result; // rax
  unsigned int v7; // ebx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  UNICODE_STRING *PoolWithTag; // rax
  UNICODE_STRING *v11; // rsi
  char v12; // r14
  UNICODE_STRING *v13; // rdi
  __int64 v14; // r15
  unsigned int v15; // edi
  unsigned int v16; // eax
  unsigned int v17; // eax
  UNICODE_STRING String2; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+80h] [rbp+40h] BYREF
  unsigned int *v21; // [rsp+90h] [rbp+50h]
  UNICODE_STRING *v22; // [rsp+98h] [rbp+58h] BYREF

  v21 = a3;
  v3 = a3;
  v20 = 0;
  LODWORD(v22) = 0;
  if ( !*(_QWORD *)(a1 + 8) )
    return 0LL;
  result = EdppCheckExclusionsList(a1, &v20, &v22);
  if ( (int)result >= 0 )
  {
    v7 = v20;
    v8 = 16LL * v20;
    if ( v8 > 0xFFFFFFFF )
      return 3221225485LL;
    v9 = 2LL * (unsigned int)v22;
    if ( v9 > 0xFFFFFFFF || (int)v9 + (int)v8 < (unsigned int)v9 )
    {
      return 3221225485LL;
    }
    else
    {
      PoolWithTag = (UNICODE_STRING *)ExAllocatePoolWithTag(PagedPool, (unsigned int)(v9 + v8), 0x6D736645u);
      v11 = PoolWithTag;
      if ( PoolWithTag )
      {
        v20 = 0;
        v22 = &PoolWithTag[v8 / 0x10];
        EdppAddExclusionsList(a1, (__int64)PoolWithTag, &v20, (__int64 *)&v22);
        do
        {
          v12 = 1;
          if ( v7 <= 1 )
            break;
          v13 = v11 + 1;
          v14 = v7 - 1;
          do
          {
            String1 = v13[-1];
            String2 = *v13;
            if ( RtlCompareUnicodeString(&String1, &String2, 0) > 0 )
            {
              v12 = 0;
              v13[-1] = String2;
              *v13 = String1;
            }
            ++v13;
            --v14;
          }
          while ( v14 );
        }
        while ( !v12 );
        v15 = 1;
        if ( v7 > 1 )
        {
          do
          {
            String1 = v11[v15 - 1];
            String2 = v11[v15];
            if ( RtlCompareUnicodeString(&String1, &String2, 0) )
            {
              ++v15;
            }
            else
            {
              v16 = v7--;
              v17 = v16 - v15 - 1;
              if ( v17 )
                memmove(&v11[v15], &v11[v15 + 1], 16LL * v17);
            }
          }
          while ( v15 < v7 );
          v3 = v21;
        }
        *a2 = v11;
        *v3 = v7;
        return 0LL;
      }
      return 3221225626LL;
    }
  }
  return result;
}
