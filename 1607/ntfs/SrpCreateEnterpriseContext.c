/*
 * XREFs of SrpCreateEnterpriseContext @ 0x1C000F20C
 * Callers:
 *     GetEnterpriseContext @ 0x1C000F158 (GetEnterpriseContext.c)
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 */

__int64 __fastcall SrpCreateEnterpriseContext(__int64 a1, unsigned int a2, const UNICODE_STRING *a3, _QWORD *a4)
{
  __int64 v4; // rbx
  _QWORD *v5; // rbp
  const UNICODE_STRING *v6; // r15
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // esi
  unsigned int v11; // edi
  char *PoolWithTag; // rax
  char *v13; // r14
  _UNICODE_STRING *v14; // r12
  char *v15; // r13
  unsigned int v17; // r9d
  unsigned int v18; // edx
  __int64 v19; // rbp
  USHORT v20; // bx
  char *v21; // [rsp+28h] [rbp-30h]

  v4 = a2;
  v5 = a4;
  v6 = a3;
  if ( a4 && (!a2 || a3) && (a1 & 0xFFFFFFFFFFFFFFC0uLL) == 0 )
  {
    *a4 = 0LL;
    v8 = 0;
    if ( a2 && a3 )
    {
      v8 = 16 * a2;
      if ( 16 * (unsigned __int64)a2 <= 0xFFFFFFFF )
      {
        v17 = 0;
        while ( (unsigned __int16)(a3->Length + 2) >= a3->Length )
        {
          v18 = v8 + (unsigned __int16)(a3->Length + 2);
          if ( v18 < v8 )
            break;
          ++v17;
          ++a3;
          v8 = v18;
          if ( v17 >= (unsigned int)v4 )
            goto LABEL_5;
        }
      }
    }
    else
    {
LABEL_5:
      v9 = v8 + 32;
      if ( v8 + 32 >= v8 )
      {
        v10 = 0;
        if ( (_DWORD)v4 )
          v9 = v8 + 16;
        v11 = v9;
        PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPool, v9, 0x74436E45u);
        v21 = PoolWithTag;
        v13 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v11);
          *((_QWORD *)v13 + 1) = a1;
          v14 = (_UNICODE_STRING *)(v13 + 16);
          v15 = &v13[(unsigned int)(16 * v4) + 16];
          *(_DWORD *)v13 = 1;
          *((_DWORD *)v13 + 1) = v4;
          if ( (_DWORD)v4 )
          {
            v19 = v4;
            do
            {
              v20 = v6->Length + 2;
              memset(v15, 0, v20);
              v14->Length = 0;
              v14->MaximumLength = v20;
              v14->Buffer = (PWCH)v15;
              RtlCopyUnicodeString(v14, v6);
              v15 += v20;
              ++v14;
              ++v6;
              --v19;
            }
            while ( v19 );
            v5 = a4;
            v10 = 0;
            v13 = v21;
          }
          *v5 = v13;
        }
        else
        {
          return (unsigned int)-1073741801;
        }
        return v10;
      }
    }
    return (unsigned int)-1073741675;
  }
  return 3221225485LL;
}
