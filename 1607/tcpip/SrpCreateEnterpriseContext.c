/*
 * XREFs of SrpCreateEnterpriseContext @ 0x1C007ABF4
 * Callers:
 *     GetEnterpriseContext @ 0x1C007AB48 (GetEnterpriseContext.c)
 * Callees:
 *     CopyEnterpriseIds @ 0x1C007ACE0 (CopyEnterpriseIds.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall SrpCreateEnterpriseContext(
        WCHAR *a1,
        unsigned int a2,
        const UNICODE_STRING *a3,
        _UNICODE_STRING **a4)
{
  const UNICODE_STRING *v6; // rbp
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // r15d
  _UNICODE_STRING *PoolWithTag; // rax
  _UNICODE_STRING *v13; // rsi
  unsigned int v15; // r9d
  unsigned int v16; // edx

  v6 = a3;
  if ( a4 && (!a2 || a3) && ((unsigned __int64)a1 & 0xFFFFFFFFFFFFFFC0uLL) == 0 )
  {
    *a4 = 0LL;
    v8 = 0;
    if ( a2 && a3 )
    {
      v8 = 16 * a2;
      if ( 16 * (unsigned __int64)a2 <= 0xFFFFFFFF )
      {
        v15 = 0;
        while ( (unsigned __int16)(a3->Length + 2) >= a3->Length )
        {
          v16 = v8 + (unsigned __int16)(a3->Length + 2);
          if ( v16 < v8 )
            break;
          ++v15;
          ++a3;
          v8 = v16;
          if ( v15 >= a2 )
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
        if ( a2 )
          v9 = v8 + 16;
        v11 = v9;
        PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag(NonPagedPool, v9, 0x74436E45u);
        v13 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v11);
          *(_DWORD *)&v13->Length = 1;
          v13->Buffer = a1;
          *(_DWORD *)(&v13->MaximumLength + 1) = a2;
          CopyEnterpriseIds(v13 + 1, v6);
          *a4 = v13;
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
